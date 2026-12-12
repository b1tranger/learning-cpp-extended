#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#ifdef _WIN32
  #include <conio.h>
  #include <windows.h>
#else
  #include <unistd.h>
  #include <termios.h>
  #include <sys/select.h>
  #include <signal.h>
#endif

/* Board dimensions (interior playable area) */
#define WIDTH  30
#define HEIGHT 15
#define MAX_SNAKE (WIDTH * HEIGHT)
#define TICK_MS 120

/* Game symbols (ASCII characters) */
#define WALL_CHAR '#'
#define HEAD_CHAR '@'
#define BODY_CHAR 'o'
#define FOOD_CHAR '&'

/* Position struct used for snake segments and food */
typedef struct {
    int x;
    int y;
} Point;

typedef enum {
    DIR_UP,
    DIR_DOWN,
    DIR_LEFT,
    DIR_RIGHT
} Direction;

typedef struct {
    Point body[MAX_SNAKE];
    int length;
    Direction dir;
    Point food;
    int score;
    int game_over;
} GameState;

/* ---------- Terminal / Platform Layer (no external libraries) ---------- */

#ifdef _WIN32
static DWORD orig_console_mode = 0;

static void restore_terminal(void) {
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    printf("\033[?25h"); /* Show cursor */
    fflush(stdout);
    SetConsoleMode(hOut, orig_console_mode);
}

static void init_terminal(void) {
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    GetConsoleMode(hOut, &orig_console_mode);
    SetConsoleMode(hOut, orig_console_mode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
    atexit(restore_terminal);
    printf("\033[?25l\033[2J\033[H"); /* Hide cursor, clear screen, home */
    fflush(stdout);
}

static int key_pressed(void) {
    return _kbhit();
}

static int read_key(void) {
    return _getch();
}

static void sleep_ms(int ms) {
    Sleep(ms);
}
#else
static struct termios orig_termios;
static int term_initialized = 0;

static void restore_terminal(void) {
    if (term_initialized) {
        tcsetattr(STDIN_FILENO, TCSANOW, &orig_termios);
        term_initialized = 0;
    }
    printf("\033[?25h"); /* Show cursor */
    fflush(stdout);
}

static void handle_signal(int sig) {
    (void)sig;
    restore_terminal();
    _exit(0);
}

static void init_terminal(void) {
    struct termios raw;
    tcgetattr(STDIN_FILENO, &orig_termios);
    raw = orig_termios;
    /* Disable canonical mode (line buffering) and echo */
    raw.c_lflag &= (tcflag_t)~(ICANON | ECHO);
    raw.c_cc[VMIN] = 1;
    raw.c_cc[VTIME] = 0;
    tcsetattr(STDIN_FILENO, TCSANOW, &raw);
    term_initialized = 1;

    atexit(restore_terminal);
    signal(SIGINT, handle_signal);
    signal(SIGTERM, handle_signal);

    printf("\033[?25l\033[2J\033[H"); /* Hide cursor, clear screen, home */
    fflush(stdout);
}

/* Non-blocking check using select() */
static int key_pressed(void) {
    struct timeval tv = { 0, 0 };
    fd_set fds;
    FD_ZERO(&fds);
    FD_SET(STDIN_FILENO, &fds);
    return select(STDIN_FILENO + 1, &fds, NULL, NULL, &tv) > 0;
}

static int read_key(void) {
    unsigned char c = 0;
    if (read(STDIN_FILENO, &c, 1) == 1) {
        return (int)c;
    }
    return -1;
}

static void sleep_ms(int ms) {
    usleep((useconds_t)ms * 1000U);
}
#endif

/* ---------- Game Logic ---------- */

static int point_on_snake(const GameState *g, int x, int y, int start_index) {
    for (int i = start_index; i < g->length; i++) {
        if (g->body[i].x == x && g->body[i].y == y) {
            return 1;
        }
    }
    return 0;
}

static void spawn_food(GameState *g) {
    if (g->length >= MAX_SNAKE) {
        return;
    }
    int x, y;
    do {
        x = rand() % WIDTH;
        y = rand() % HEIGHT;
    } while (point_on_snake(g, x, y, 0));

    g->food.x = x;
    g->food.y = y;
}

static void init_game(GameState *g) {
    g->length = 3;
    g->dir = DIR_RIGHT;
    g->score = 0;
    g->game_over = 0;

    int start_x = WIDTH / 2;
    int start_y = HEIGHT / 2;
    for (int i = 0; i < g->length; i++) {
        g->body[i].x = start_x - i;
        g->body[i].y = start_y;
    }

    spawn_food(g);
}

static void set_direction(GameState *g, Direction next) {
    /* Prevent instant 180-degree reversal into the snake's own body */
    if ((g->dir == DIR_UP    && next == DIR_DOWN) ||
        (g->dir == DIR_DOWN  && next == DIR_UP)   ||
        (g->dir == DIR_LEFT  && next == DIR_RIGHT)||
        (g->dir == DIR_RIGHT && next == DIR_LEFT)) {
        return;
    }
    g->dir = next;
}

static void handle_input(GameState *g) {
    while (key_pressed()) {
        int ch = read_key();
        if (ch == 'w' || ch == 'W') {
            set_direction(g, DIR_UP);
        } else if (ch == 's' || ch == 'S') {
            set_direction(g, DIR_DOWN);
        } else if (ch == 'a' || ch == 'A') {
            set_direction(g, DIR_LEFT);
        } else if (ch == 'd' || ch == 'D') {
            set_direction(g, DIR_RIGHT);
        } else if (ch == 'q' || ch == 'Q') {
            g->game_over = 1;
        }
#ifdef _WIN32
        else if (ch == 0 || ch == 224) {
            int arrow = read_key();
            if (arrow == 72) set_direction(g, DIR_UP);
            else if (arrow == 80) set_direction(g, DIR_DOWN);
            else if (arrow == 75) set_direction(g, DIR_LEFT);
            else if (arrow == 77) set_direction(g, DIR_RIGHT);
        }
#else
        else if (ch == 27 && key_pressed()) { /* ANSI arrow escape sequence */
            int seq1 = read_key();
            if (seq1 == '[' && key_pressed()) {
                int seq2 = read_key();
                if (seq2 == 'A') set_direction(g, DIR_UP);
                else if (seq2 == 'B') set_direction(g, DIR_DOWN);
                else if (seq2 == 'D') set_direction(g, DIR_LEFT);
                else if (seq2 == 'C') set_direction(g, DIR_RIGHT);
            }
        }
#endif
    }
}

static void update_game(GameState *g) {
    /* Compute next head position with wall wrapping */
    Point next_head = g->body[0];
    switch (g->dir) {
        case DIR_UP:    next_head.y--; break;
        case DIR_DOWN:  next_head.y++; break;
        case DIR_LEFT:  next_head.x--; break;
        case DIR_RIGHT: next_head.x++; break;
    }

    if (next_head.x < 0)       next_head.x = WIDTH - 1;
    if (next_head.x >= WIDTH)  next_head.x = 0;
    if (next_head.y < 0)       next_head.y = HEIGHT - 1;
    if (next_head.y >= HEIGHT) next_head.y = 0;

    int ate_food = (next_head.x == g->food.x && next_head.y == g->food.y);

    /* Shift body segments forward */
    int new_len = ate_food && g->length < MAX_SNAKE ? g->length + 1 : g->length;
    for (int i = new_len - 1; i > 0; i--) {
        g->body[i] = g->body[i - 1];
    }
    g->body[0] = next_head;
    g->length = new_len;

    /* Self-collision check (head vs body segments 1..length-1) */
    if (point_on_snake(g, g->body[0].x, g->body[0].y, 1)) {
        g->game_over = 1;
        return;
    }

    /* Update score and respawn food if eaten */
    if (ate_food) {
        g->score++;
        if (g->length >= MAX_SNAKE) {
            g->game_over = 1;
        } else {
            spawn_food(g);
        }
    }
}

/* ---------- Rendering (ANSI cursor-home redraw) ---------- */

static void render(const GameState *g) {
    /* Move cursor back to top-left instead of clearing/scrolling */
    printf("\033[H");

    /* Top border */
    for (int x = 0; x < WIDTH + 2; x++) {
        putchar(WALL_CHAR);
    }
    putchar('\n');

    /* Interior rows */
    for (int y = 0; y < HEIGHT; y++) {
        putchar(WALL_CHAR);
        for (int x = 0; x < WIDTH; x++) {
            if (x == g->body[0].x && y == g->body[0].y) {
                putchar(HEAD_CHAR);
            } else if (x == g->food.x && y == g->food.y) {
                putchar(FOOD_CHAR);
            } else if (point_on_snake(g, x, y, 1)) {
                putchar(BODY_CHAR);
            } else {
                putchar(' ');
            }
        }
        putchar(WALL_CHAR);
        putchar('\n');
    }

    /* Bottom border */
    for (int x = 0; x < WIDTH + 2; x++) {
        putchar(WALL_CHAR);
    }
    putchar('\n');

    printf("Score: %d   Length: %d\n", g->score, g->length);
    printf("Controls: WASD / Arrows to move, Q to quit\n");
    fflush(stdout);
}

int main(void) {
    srand((unsigned int)time(NULL));

    GameState game;
    init_game(&game);
    init_terminal();

    while (!game.game_over) {
        render(&game);
        sleep_ms(TICK_MS);
        handle_input(&game);
        update_game(&game);
    }

    render(&game);
    if (game.length >= MAX_SNAKE) {
        printf("\nYou won! Final score: %d\n", game.score);
    } else {
        printf("\nGame Over! Final score: %d\n", game.score);
    }

    return 0;
}

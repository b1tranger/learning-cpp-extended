#include <stdio.h>

typedef struct {
    int year;
    int month;
    int day;
} Date;

typedef struct {
    int id;
    char name[32];
    double gpa;
    Date enrolled; /* Nested struct. */
} Student;

/* Pass by const pointer: avoids copying and prevents accidental modification. */
static void print_student(const Student *s) {
    printf("ID: %d | Name: %-10s | GPA: %.2f | Enrolled: %04d-%02d-%02d\n",
           s->id, s->name, s->gpa,
           s->enrolled.year, s->enrolled.month, s->enrolled.day);
}

/* Pass by pointer to mutate a struct field in place. */
static void update_gpa(Student *s, double new_gpa) {
    if (s != NULL) {
        s->gpa = new_gpa;
    }
}

static const Student *find_top_student(const Student *list, size_t count) {
    if (list == NULL || count == 0) {
        return NULL;
    }

    const Student *best = &list[0];
    for (size_t i = 1; i < count; i++) {
        if (list[i].gpa > best->gpa) {
            best = &list[i];
        }
    }
    return best;
}

int main(void) {
    /* 1. Designated initialization and nested structs. */
    printf("=== 1. Struct Initialization & Array ===\n");
    Student students[] = {
        {.id = 101, .name = "Alice", .gpa = 3.85, .enrolled = {2024, 9, 1}},
        {.id = 102, .name = "Bob",   .gpa = 3.40, .enrolled = {2023, 1, 15}},
        {.id = 103, .name = "Carol", .gpa = 3.92, .enrolled = {2025, 9, 1}},
    };
    size_t count = sizeof(students) / sizeof(students[0]);

    for (size_t i = 0; i < count; i++) {
        print_student(&students[i]);
    }
    printf("\n");

    /* 2. Updating a struct through a pointer (-> operator). */
    printf("=== 2. Mutating via Struct Pointer ===\n");
    update_gpa(&students[1], 3.95);
    printf("Updated Bob's record:\n");
    print_student(&students[1]);
    printf("\n");

    /* 3. Finding an element and calculating an average. */
    printf("=== 3. Aggregate Queries ===\n");
    double sum = 0.0;
    for (size_t i = 0; i < count; i++) {
        sum += students[i].gpa;
    }
    printf("Average GPA: %.2f\n", sum / (double)count);

    const Student *top = find_top_student(students, count);
    if (top != NULL) {
        printf("Top student: %s (GPA %.2f)\n", top->name, top->gpa);
    }

    /* 4. struct size and padding awareness. */
    printf("\n=== 4. Struct Size ===\n");
    printf("sizeof(Date)    = %zu bytes\n", sizeof(Date));
    printf("sizeof(Student) = %zu bytes\n", sizeof(Student));

    return 0;
}

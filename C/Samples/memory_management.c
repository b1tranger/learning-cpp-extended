#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} IntVector;

static int vec_init(IntVector *v, size_t initial_capacity) {
    v->data = malloc(initial_capacity * sizeof(int));
    if (v->data == NULL) {
        return -1;
    }
    v->size = 0;
    v->capacity = initial_capacity;
    return 0;
}

static int vec_push(IntVector *v, int value) {
    if (v->size == v->capacity) {
        size_t new_capacity = (v->capacity == 0) ? 4 : v->capacity * 2;
        /* Always assign realloc to a temporary pointer first. */
        int *tmp = realloc(v->data, new_capacity * sizeof(int));
        if (tmp == NULL) {
            return -1;
        }
        v->data = tmp;
        v->capacity = new_capacity;
    }
    v->data[v->size++] = value;
    return 0;
}

static void vec_free(IntVector *v) {
    free(v->data);
    v->data = NULL;
    v->size = 0;
    v->capacity = 0;
}

int main(void) {
    /* 1. malloc: uninitialized heap allocation. */
    printf("=== 1. malloc ===\n");
    size_t n = 4;
    int *arr = malloc(n * sizeof(int));
    if (arr == NULL) {
        fprintf(stderr, "malloc failed\n");
        return 1;
    }
    for (size_t i = 0; i < n; i++) {
        arr[i] = (int)((i + 1) * 10);
    }
    printf("arr: ");
    for (size_t i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");

    /* 2. realloc: growing an existing allocation safely. */
    printf("=== 2. realloc ===\n");
    size_t new_n = 6;
    int *grown = realloc(arr, new_n * sizeof(int));
    if (grown == NULL) {
        fprintf(stderr, "realloc failed\n");
        free(arr); /* Original block is still valid and must be freed. */
        return 1;
    }
    arr = grown;
    arr[4] = 50;
    arr[5] = 60;
    printf("grown arr: ");
    for (size_t i = 0; i < new_n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");

    free(arr);
    arr = NULL; /* Avoid dangling pointer. */

    /* 3. calloc: zero-initialized allocation. */
    printf("=== 3. calloc ===\n");
    int *zeros = calloc(5, sizeof(int));
    if (zeros == NULL) {
        fprintf(stderr, "calloc failed\n");
        return 1;
    }
    printf("zeros: ");
    for (size_t i = 0; i < 5; i++) {
        printf("%d ", zeros[i]);
    }
    printf("\n\n");
    free(zeros);
    zeros = NULL;

    /* 4. Dynamic array helper using malloc / realloc / free. */
    printf("=== 4. Dynamic Array (IntVector) ===\n");
    IntVector vec;
    if (vec_init(&vec, 2) != 0) {
        fprintf(stderr, "vec_init failed\n");
        return 1;
    }

    for (int i = 1; i <= 7; i++) {
        if (vec_push(&vec, i * i) != 0) {
            fprintf(stderr, "vec_push failed\n");
            vec_free(&vec);
            return 1;
        }
    }

    printf("size = %zu, capacity = %zu\n", vec.size, vec.capacity);
    printf("elements: ");
    for (size_t i = 0; i < vec.size; i++) {
        printf("%d ", vec.data[i]);
    }
    printf("\n");

    vec_free(&vec);
    return 0;
}

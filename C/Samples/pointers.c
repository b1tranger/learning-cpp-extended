#include <stdio.h>

/* Pass-by-pointer: modifies the caller's variables directly. */
static void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

/* Simple functions for the function pointer example. */
static int add(int x, int y) {
    return x + y;
}

static int multiply(int x, int y) {
    return x * y;
}

static int apply_operation(int x, int y, int (*op)(int, int)) {
    return op(x, y);
}

int main(void) {
    /* 1. Basic pointer declaration, address-of (&), and dereference (*). */
    printf("=== 1. Basics ===\n");
    int value = 42;
    int *ptr = &value;

    printf("value   = %d (address: %p)\n", value, (void *)&value);
    printf("ptr     = %p (*ptr = %d)\n", (void *)ptr, *ptr);

    *ptr = 99; /* Modifies 'value' through the pointer. */
    printf("After *ptr = 99 -> value = %d\n\n", value);

    /* 2. Passing pointers to a function. */
    printf("=== 2. Pass-by-Pointer (swap) ===\n");
    int a = 10;
    int b = 25;
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n\n", a, b);

    /* 3. Pointer arithmetic and arrays. */
    printf("=== 3. Pointer Arithmetic & Arrays ===\n");
    int nums[] = {10, 20, 30, 40, 50};
    size_t count = sizeof(nums) / sizeof(nums[0]);
    int *p = nums; /* Array decays to pointer to its first element. */

    for (size_t i = 0; i < count; i++) {
        printf("*(p + %zu) = %d (address: %p)\n", i, *(p + i), (void *)(p + i));
    }
    printf("\n");

    /* 4. Pointer to pointer (double pointer). */
    printf("=== 4. Pointer to Pointer ===\n");
    int **pptr = &ptr;
    printf("value   = %d\n", value);
    printf("*ptr    = %d\n", *ptr);
    printf("**pptr  = %d\n\n", **pptr);

    /* 5. Function pointers. */
    printf("=== 5. Function Pointers ===\n");
    printf("apply_operation(6, 7, add)      = %d\n", apply_operation(6, 7, add));
    printf("apply_operation(6, 7, multiply) = %d\n\n", apply_operation(6, 7, multiply));

    /* 6. Safe NULL pointer check. */
    printf("=== 6. NULL Pointer Safety ===\n");
    int *maybe_null = NULL;
    if (maybe_null == NULL) {
        printf("maybe_null is NULL; skipping dereference.\n");
    }

    return 0;
}

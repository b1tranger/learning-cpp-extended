# Learning Note: Declaring `FILE *fptr;` in Multiple Functions (Local Scope)

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: Local Variable Scope, Naming Conventions, & Defensive `fopen` Checks
- **Related File(s)**: [fileHandling-3-null.c](../../C/Practice/filehandling/fileHandling-3-null.c)

## Question

> I had created a custom funstion in @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\fileHandling-3-null.c:L6-L24] with multiple file type data declaration @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\fileHandling-3-null.c:L10] and @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\fileHandling-3-null.c:L27] . does that cause issues or break any conventions?

## Answer & Explanation

**No**—declaring `FILE *fptr;` in both `alt()` (line 10) and `main()` (line 27) causes **no issues** and does **not** break any C convention.

### Why it's safe
- Each `fptr` is a **local variable** scoped strictly to its own function.
- They live in separate stack frames, so they don't conflict, overwrite, or shadow each other (even when `main()` calls `alt()`).
- Reusing short, conventional local names like `fptr` (or `i` for loop counters) across separate functions is standard, idiomatic C.

### Real issue & small convention improvements in `fileHandling-3-null.c`
1. **Missing `NULL` check in `alt()` (line 12):** If `"tempFile.md"` also fails to open, `fopen` returns `NULL` and `fgets(readVar, 100, fptr)` triggers undefined behavior (crash).
2. **Use `sizeof(readVar)` instead of `100`:** In `fgets(readVar, sizeof(readVar), fptr)`, resizing the array later won't risk a mismatch.
3. **Pre-C23 prototype style:** `void alt(void)` explicitly means "takes no arguments" (whereas `void alt()` in older C standards means "unspecified parameters").

```c
void alt(void) {
  printf("\n\n\t$$$$$$$$$$$$$$\n\nopening something "
         "else...\n\n\t$$$$$$$$$$$$$$\n\n");

  FILE *fptr = fopen("tempFile.md", "r");
  if (fptr == NULL) {
    perror("fopen tempFile.md");
    return;
  }

  char readVar[100];
  while (fgets(readVar, sizeof(readVar), fptr) != NULL) {
    printf("%s", readVar);
  }

  fclose(fptr);
}
```

## Key Takeaway

Declaring `FILE *fptr;` separately in different functions is completely safe and idiomatic because each variable is local to its function's scope. The real fix needed in `alt()` is adding a `if (fptr == NULL)` check before calling `fgets()`.

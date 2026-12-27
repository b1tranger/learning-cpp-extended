# Learning Note: Taking String Input in C (`scanf("%s")` vs `fgets`)

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: String Input (`scanf` vs `fgets`) & Writing to a File
- **Related File(s)**: [filehandling-4-project.c](../../C/Practice/filehandling/filehandling-4-project.c)

## Question

> @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\filehandling-4-project.c:L11] i wanted to take input here, but it seems there is a mistake

## Answer & Explanation

Line 11 (`scanf("%s", inputVar);`) actually **compiles without `&`** because `inputVar` is a `char` array and decays to a pointer (`char *`). However, it has two practical problems—plus a couple of missing steps afterward:

1. **Stops at whitespace:** `scanf("%s", ...)` only reads up to the first space, tab, or newline. If you enter `hello world`, only `hello` is stored.
2. **Buffer overflow risk:** Without a width limit, entering 100 or more characters overflows `char inputVar[100]`. (With `scanf`, you would at least need `"%99s"`.)
3. **Nothing is written to the file yet:** `fopen("tempFile.md", "w")` is immediately followed by `fclose(fptr)` with no `fputs`/`fprintf` call in between.
4. **No `NULL` check:** Always check `if (fptr == NULL)` before writing to `fptr`.

### Recommended fix using `fgets`

Use `fgets` to safely read a full line (including spaces) and `fputs` to write it to the file:

```c
#include <stdio.h>

int main() {
  char inputVar[100];

  printf("\n\nInput text to write to the file:\n\n");

  if (fgets(inputVar, sizeof(inputVar), stdin) == NULL) {
    return 1;
  }

  FILE *fptr = fopen("tempFile.md", "w");
  if (fptr == NULL) {
    perror("fopen");
    return 1;
  }

  fputs(inputVar, fptr);
  fclose(fptr);

  return 0;
}
```

## Key Takeaway

You do **not** need `&` before a `char[]` in `scanf`, but prefer `fgets(buf, sizeof(buf), stdin)` over `scanf("%s", buf)` so spaces are preserved and buffer overflows are prevented. Also remember to write the buffer to `fptr` (e.g., `fputs`) after checking `fptr != NULL`.

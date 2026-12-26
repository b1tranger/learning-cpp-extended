# Learning Note: Do You Need `<string.h>` for `char[]` and `printf("%s")`?

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: Standard Headers (`<stdio.h>` vs `<string.h>`) & C Strings
- **Related File(s)**: [filehandling-2-read.c](../../C/Practice/filehandling-2-read.c)

## Question

> @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling-2-read.c:L15] do I need to call string library to run this code

## Answer & Explanation

**No**, you do **not** need `#include <string.h>` to compile and run this code.

### Why?
- In C, strings are just null-terminated `char` arrays (`char readVar[100];`), which are built into the language—no header is required to declare them.
- Every function used in your program—`fopen`, `fgets`, `printf` (including the `%s` format specifier), and `fclose`—comes from **`<stdio.h>`**, which you already included on line 1.
- You only need **`#include <string.h>`** when you call string-manipulation functions like `strlen()`, `strcpy()`, `strcmp()`, `strcat()`, or `strchr()`.

### Actual issue in this file (line 9)
Your code will fail at runtime because of line 9, not because of a missing header:

```c
fptr = fopen("tempFile.md", "t");
```

- `"t"` is **not** a valid standard C `fopen` mode—it returns `NULL`, and passing `NULL` to `fgets()` causes a crash (undefined behavior).
- Use **`"r"`** to open the file for reading, and check for `NULL` before reading:

```c
#include <stdio.h>

int main() {
  FILE *fptr = fopen("tempFile.md", "r");
  if (fptr == NULL) {
    perror("fopen");
    return 1;
  }

  char readVar[100];
  if (fgets(readVar, sizeof(readVar), fptr) != NULL) {
    printf("%s", readVar);
  }

  fclose(fptr);
  return 0;
}
```

## Key Takeaway

`<stdio.h>` already covers `printf("%s", ...)`, `fgets`, `fopen`, and `fclose`; only include `<string.h>` when calling functions like `strlen`, `strcpy`, or `strcmp`. In `filehandling-2-read.c`, change the `fopen` mode from `"t"` to `"r"` and check `fptr != NULL`.

# Learning Note: Checking If a File Exists in C (`fopen(..., "r")`)

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: File Existence Check (`fopen` `"r"` vs `"a"` vs `"w"`) & Uninitialized Pointers
- **Related File(s)**: [filehandling-4-project.c](../../C/Practice/filehandling/filehandling-4-project.c)

## Question

> how do I check if a file exists, so i can add another case where if it exists I will use the mode "a" for fopen() @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\filehandling-4-project.c:L90-L96]

## Answer & Explanation

First, note a bug on line 90: `FILE *fptr;` is **uninitialized**, so checking `if (fptr != NULL)` before calling `fopen(...)` is undefined behavior (it inspects a random garbage value).

### Standard, portable way to check if a file exists in C
Try opening it with **`"r"`** first. If `fopen` returns `NULL`, the file doesn't exist (or can't be opened); otherwise it exists:

```c
FILE *fptr = fopen("tempFile.md", "r");

if (fptr == NULL) {
  // File does not exist — create it with "w"
  printf("\n\nNo file found. Creating one...\n");
  fptr = fopen("tempFile.md", "w");
  if (fptr == NULL) {
    perror("fopen");
    return 1;
  }
  fclose(fptr);
} else {
  // File exists — close the "r" handle, then use "a"
  fclose(fptr);
  printf("\n\nFile found. Opening in append mode...\n");
  fptr = fopen("tempFile.md", "a");
  if (fptr == NULL) {
    perror("fopen");
    return 1;
  }
  fclose(fptr);
}

options();
```

### Shortcut: `"a"` already handles both cases
If you don't need separate messages, **`fopen("tempFile.md", "a")`**:
- **Creates** the file if it doesn't exist.
- **Keeps existing content** (and appends) if it does exist.

So you only need the `"r"` check when you specifically want to detect whether the file was already there (e.g., to print `"No file found. Creating one..."`).

## Key Takeaway

In standard C, check if a file exists by attempting `fopen(path, "r")` and testing for `NULL`—never test an uninitialized `FILE *`. Close the `"r"` handle before reopening in `"a"` (or just use `"a"` directly if you don't need separate branches).

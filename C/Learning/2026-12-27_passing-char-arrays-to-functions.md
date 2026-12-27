# Learning Note: Passing `char[]` Arguments to Functions in C

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: Array Parameter Decay, `const char *`, & Format String Safety
- **Related File(s)**: [filehandling-4-project.c](../../C/Practice/filehandling/filehandling-4-project.c)

## Question

> @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\filehandling-4-project.c:L3] @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\filehandling-4-project.c:L25] is the argument passing correctly done

## Answer & Explanation

**Yes**—passing `inputVar` at line 25 to `void options(char inputVar[100])` at line 3 is **valid C and works correctly**.

### Important nuance about array parameters
- In a function parameter list, `char inputVar[100]` automatically decays to **`char *inputVar`**. The compiler **ignores** the `100`—it does not copy the array or enforce its size.
- Inside `options`, `sizeof(inputVar)` gives the size of a pointer (typically 8 bytes on 64-bit), **not** 100.
- More idiomatic C signatures:
  - `void options(const char *inputVar)` — if `options` only reads the string.
  - `void options(char *inputVar, size_t size)` — if `options` needs to modify the buffer and know its capacity.

### Three bugs to watch out for in `filehandling-4-project.c`
1. **Line 32 (`fclose(fptr)`):** Runs even if `fptr == NULL` (after the `else` branch). Calling `fclose(NULL)` is undefined behavior (crash). Move it inside `if (fptr != NULL)` or `return 1;` inside `else`.
2. **Line 36 (`fprintf(fptr, inputVar)`):** Format-string bug—if user input contains `%s`, `%d`, or `%n`, `fprintf` treats it as a format specifier. Use **`fputs(inputVar, fptr);`** or **`fprintf(fptr, "%s", inputVar);`**.
3. **Line 34 (`fopen("tempFile.md", "a")`):** Missing a `NULL` check before calling `fprintf`/`fputs`.

## Key Takeaway

Calling `options(inputVar)` with `void options(char inputVar[100])` is valid, though `const char *inputVar` (plus a `size_t` length if modifying) is more idiomatic because array parameters decay to pointers. Also avoid `fclose(NULL)` and never pass untrusted user input directly as the format string to `fprintf`.

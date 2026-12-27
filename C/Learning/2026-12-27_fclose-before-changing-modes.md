# Closing a File Before Changing Modes in C

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: File Handling (`fopen`, `fclose`, buffering, `freopen`, update modes)
- **Related File(s)**: [fileHandling-1.c](../Practice/fileHandling-1.c)

## Question

> do I need to close the file first before changing modes?

## Answer & Explanation

**Yes** — call `fclose(fptr)` before calling `fopen(...)` again on the same file.

In `C/Practice/fileHandling-1.c` (lines 9–17), calling `fopen("tempFile.md", "a")` without closing the `"w"` handle causes two problems:

1. **Buffered output / out-of-order text:** `fprintf` writes to a buffer in memory, not immediately to disk. If the `"w"` stream isn't closed (or flushed), `"Appending Text"` can be written to the file *before* `"Testing overwrite texts"` is flushed — or the two buffers can conflict.
2. **Leaked file handle:** Overwriting `fptr` loses the pointer to the first open stream, so the final `fclose(fptr)` only closes the `"a"` stream.

### Fix

```c
fptr = fopen("tempFile.md", "w");
if (fptr == NULL) return 1;
fprintf(fptr, "Testing overwrite texts");
fclose(fptr);

fptr = fopen("tempFile.md", "a");
if (fptr == NULL) return 1;
fprintf(fptr, "\nAppending Text\n");
fclose(fptr);
```

### Alternatives (when you don't want to close & reopen manually)

- **`freopen("tempFile.md", "a", fptr)`** — automatically closes the previous stream on `fptr` and reopens it in the new mode.
- **Update modes (`"w+"`, `"r+"`, `"a+"`)** — if you want to both read and write on a single open handle (just call `fseek`/`rewind`/`fflush` when switching between reading and writing).

## Key Takeaway

Always call `fclose(fptr)` before reassigning `fptr` with another `fopen(...)` (or use `freopen(...)` / an update mode like `"w+"`, `"r+"`, or `"a+"`) to avoid leaked handles and out-of-order buffered writes. After calling `fclose(fptr)`, always check `if (fptr != NULL)` **before** calling `fclose(fptr)`, because `fclose` does not reset `fptr` to `NULL` and `fclose(NULL)` is undefined behavior.

---

## Follow-up: Does `fptr` Still Work in `if (fptr != NULL)` After `fclose(fptr)`?

- **Related File(s)**: [filehandling-4-project.c](../Practice/filehandling/filehandling-4-project.c)

### Question

> @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\filehandling-4-project.c:L68] if I use fclose here does fptr work in @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\filehandling-4-project.c:L70-L77]

### Answer & Explanation

It depends on what `fopen` returned:

- **If `fopen` succeeded (`fptr != NULL`):**
  `fclose(fptr)` closes the file, **but it does NOT set `fptr` to `NULL`**—it leaves a dangling pointer holding the old address. So `if (fptr != NULL)` still evaluates to **true** and calls `options()`. That only appears to work because `options()` (and `fileAdd`/`fileClear`) never touch `main()`'s `fptr`; any file I/O using `fptr` after `fclose(fptr)` would be undefined behavior.
- **If `fopen` failed (`fptr == NULL`):**
  Line 68 runs `fclose(NULL)` *before* the `if` check, which is **undefined behavior** and usually crashes before the `else` branch can run.

### Safe pattern

```c
fptr = fopen("tempFile.md", "w");
if (fptr != NULL) {
  fclose(fptr);
  options();
} else {
  printf("No files found");
}
```

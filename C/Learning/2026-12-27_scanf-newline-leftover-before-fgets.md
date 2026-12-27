# Learning Note: `scanf("%d")` Leaving `'\n'` Behind for `fgets()`

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: `stdin` Buffering (`scanf` + `fgets` Trap) & `fopen` Mode `"w"` vs `"a"`
- **Related File(s)**: [filehandling-4-project.c](../../C/Practice/filehandling/filehandling-4-project.c)

## Question

> how about now

## Answer & Explanation

The compile errors are gone (function ordering and semicolon in `fileClear` are both fixed!), so it should compile—but there are **4 runtime bugs** to fix before it behaves properly:

### 1. Leftover newline trap (`scanf` → `fgets`, lines 46 → 13)
When you type `1` and press Enter, `scanf("%d", &n)` reads `1` and **leaves `'\n'` in `stdin`**. Immediately afterward, `fgets()` inside `fileAdd()` consumes that leftover `'\n'` and skips waiting for your input.

**Fix:** Flush the rest of the line right after `scanf("%d", &n);`:
```c
int c;
while ((c = getchar()) != '\n' && c != EOF) {
}
```

### 2. `fclose(fptr)` runs before checking `NULL` (lines 68 → 70)
In `main()`, `fclose(fptr);` is called *before* `if (fptr != NULL)`. If `fopen` fails, `fclose(NULL)` crashes. Move `fclose(fptr);` inside `if (fptr != NULL)`.

### 3. `main()` wipes the file on startup (line 66)
`fopen("tempFile.md", "w")` truncates the file every time the program runs, so option 1 ("Adding to File") will always start from an empty file. Use `"a"` if you want to create the file without erasing existing content.

### 4. Format-string safety & `NULL` checks (lines 19, 17, 28)
- In `fileAdd()`, replace `fprintf(fptr, inputVar);` with **`fputs(inputVar, fptr);`** (or `fprintf(fptr, "%s", inputVar);`).
- Add `if (fptr == NULL)` checks after `fopen` in both `fileAdd()` and `fileClear()`.
- *(Minor: `fprintf(fptr, "");` in `fileClear()` is redundant—opening with `"w"` already clears the file.)*

## Key Takeaway

Always clear the leftover `'\n'` from `stdin` after `scanf("%d", ...)` before calling `fgets()`—or better yet, avoid `scanf` altogether and read menu numbers with `fgets()` + `sscanf()`. And never call `fclose(fptr)` before verifying `fptr != NULL`.

---

## Follow-up: Cleaner Alternative to the `while ((c = getchar()) != '\n' && c != EOF)` Loop

### Question

> @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\filehandling-4-project.c:L48-L50] is there an alternative to using this. now when I run the code, the code stops right after I give an input. the input doesn't show in the terminal

### Answer & Explanation

The `while ((c = getchar()) != '\n' && c != EOF)` loop itself is correct—it stops as soon as it consumes the `'\n'` left by `scanf`. If the input isn't echoing or the program exits right after you type a number:
- Check that you're running in the **Integrated Terminal** (not Code Runner's read-only Output panel, where input doesn't echo and `stdout` is buffered).
- Note that after `fileAdd()` runs, the program currently saves to `tempFile.md` and exits immediately (it doesn't print the text back to the terminal or loop the menu).

### Cleaner alternative: `fgets()` + `sscanf()` (no `getchar` loop needed)

```c
char choice[16];
int n = 0;

if (fgets(choice, sizeof(choice), stdin) != NULL) {
  sscanf(choice, "%d", &n);
}
```

- Reads the **entire line including `'\n'`**, so nothing is left behind for `fileAdd()`'s `fgets()`.
- Handles invalid input (e.g., typing letters) safely—`n` stays `0`.
- *(Shorter `scanf`-only shortcut: `scanf("%d%*c", &n);` consumes one trailing character, though it fails if you type extra spaces after the number like `1  `.)*

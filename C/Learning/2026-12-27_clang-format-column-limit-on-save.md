# Learning Note: Why Saving Auto-Wraps Long Lines in C (`clang-format`)

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: VS Code Format On Save & `clang-format` `ColumnLimit`
- **Related File(s)**: [fileHandling-3-null.c](../../C/Practice/filehandling/fileHandling-3-null.c)

## Question

> when I save a file the code syntaxes get auto formatted. for example, recently I added a comment @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\fileHandling-3-null.c:L19-L20] which was a single line, and saving the file broke the single line and formatted it into a double line. what was the reason?

## Answer & Explanation

There is no `.clang-format` or `.vscode/settings.json` in this repository, so VS Code is using your global **Format On Save** (`editor.formatOnSave: true`) with the C/C++ extension's default formatter: **`clang-format` (LLVM style)**.

The default LLVM style enforces **`ColumnLimit: 80`**, meaning any line longer than **80 characters** gets automatically wrapped on save.

In `fileHandling-3-null.c`, adding the inline comment pushed the `while (...) {` line past 80 characters, so `clang-format` wrapped both the `while` condition and the comment:

```c
  while (
      fgets(readVar, 100, fptr)) { // Use sizeof(readVar) instead of 100: Keeps
                                   // fgets in sync if you ever resize readVar.
```

*(Notice line 19 ends right at column 79 before wrapping!)*

### How to change or disable this
- **Option 1 — Stop line wrapping (keep auto-formatting):** Create a `.clang-format` file in the repo root (or set your C/C++ fallback style):
  ```yaml
  BasedOnStyle: LLVM
  ColumnLimit: 0
  ```
  *(Setting `ColumnLimit: 0` disables automatic line wrapping; or use `120` for a wider limit.)*
- **Option 2 — Turn off auto-format on save for C only** in VS Code `settings.json`:
  ```json
  "[c]": {
    "editor.formatOnSave": false
  }
  ```
- **Option 3 — Disable globally** in Settings (`Ctrl + ,`): uncheck **`Editor: Format On Save`**.

---

## Follow-up Question

> @[d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\fileHandling-3-null.c] added " " between something and else when I save the file

## Follow-up Answer & Explanation

That is the same **`clang-format` 80-column wrap (`BreakStringLiterals: true` in LLVM style)**.

When the original line:
```c
  printf("\n\n\t$$$$$$$$$$$$$$\n\nopening something else...\n\n\t$$$$$$$$$$$$$$\n\n");
```
went past 80 characters, `clang-format` split the string literal into two adjacent literals across lines:
```c
  printf("\n\n\t$$$$$$$$$$$$$$\n\nopening something "
         "else...\n\n\t$$$$$$$$$$$$$$\n\n");
```

- **Is the output changed?** **No.** In C, adjacent string literals separated only by whitespace/newlines are **automatically concatenated at compile time**, so it prints `opening something else...` with **no** extra quotes or extra space.
- **How to stop splitting strings** (in `.clang-format`):
  ```yaml
  BasedOnStyle: LLVM
  BreakStringLiterals: false
  # or disable wrapping altogether:
  # ColumnLimit: 0
  ```

## Key Takeaway

VS Code's C/C++ extension defaults to `clang-format` (LLVM style) with an 80-column limit and `BreakStringLiterals: true`, which wraps long code, comments, and string literals on save. Adjacent string literals in C concatenate automatically at compile time so program output is unchanged; add `.clang-format` with `ColumnLimit: 0` or `BreakStringLiterals: false` (or turn off `editor.formatOnSave`) to stop it.

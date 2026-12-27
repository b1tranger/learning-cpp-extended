# Learning Note: Defining Custom Functions Before vs. After `main()` in C

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: Function Declarations (Prototypes) vs. Definitions
- **Related File(s)**: [filehandling-4-project.c](../../C/Practice/filehandling/filehandling-4-project.c)

## Question

> I added the custom functions before main, as recalled the convention. Would it still work if I added them after the main?

## Answer & Explanation

**Yes, it works**—as long as you put a **function prototype (declaration)** above `main()` so the compiler knows the function's name, return type, and parameter types before `main()` calls it.

### Example (defining after `main`)
```c
#include <stdio.h>

void options(const char *inputVar); // Function prototype (declaration)

int main(void) {
  char inputVar[100];
  options(inputVar);
  return 0;
}

void options(const char *inputVar) { // Function definition
  printf("%s", inputVar);
}
```

### Why a prototype is needed
- C compilers read a source file **top to bottom**.
- If you put the definition *after* `main()` **without** a prototype above `main()`, modern C (C99/C11/C23) rejects it with an error (e.g., `implicit declaration of function 'options'` / `error: call to undeclared function`).
- Defining small helper functions **before `main()`** avoids repeating the signature, while putting **prototypes at the top** (or in a `.h` header file) and definitions **after `main()`** keeps `main()` easy to spot right at the top—both conventions are widely used in C.

## Key Takeaway

You can define custom functions after `main()` (or after any caller like `options()`) if you place a matching **function prototype** above the caller so the compiler sees its signature first. Otherwise GCC emits `implicit declaration` errors and `conflicting types` warnings.

---

## Follow-up: Real Compiler Error (`implicit declaration` + missing `;`)

### Question

> `error: implicit declaration of function 'fileAdd' / 'fileClear' / 'fileDel'` and `warning: conflicting types` in `filehandling-4-project.c`, plus `error: expected ';' before 'fclose'` on line 55.

### Explanation

There are only **two** issues causing all of those messages:

1. **Calling functions before declaring them (lines 14, 18, 22 -> 26, 47, 60):**
   `options()` calls `fileAdd()`, `fileClear()`, and `fileDel()` **before** the compiler reaches their definitions below `options()`. Because C reads top to bottom, GCC rejects them with `implicit declaration` and follows up with `conflicting types` warnings once it sees their real `void` definitions.
   - **Fix:** Add prototypes at the top of the file (or move those three functions above `options()`):
     ```c
     void fileAdd(void);
     void fileClear(void);
     void fileDel(void);
     ```
2. **Missing semicolon in `fileClear` (line 55):**
   ```c
   printf("\n\nFile has been cleared\n\n");
   ```

# C Core Topic Samples

Standalone C11 example programs covering foundational topics:

| File | Topics Covered |
| --- | --- |
| `pointers.c` | Basics (`&`, `*`), pass-by-pointer (`swap`), pointer arithmetic, double pointers, function pointers, `NULL` checks |
| `structures.c` | `typedef struct`, nested structs, designated initializers, arrays of structs, `.` vs `->`, passing by `const` pointer, `sizeof` |
| `memory_management.c` | `malloc`, `calloc`, safe `realloc` with a temp pointer, `free` + nulling pointers, and a small `IntVector` dynamic array |
| `file_handling.c` | Text file write/append/read (`fopen`, `fprintf`, `fgets`), `fseek`/`ftell`/`rewind`, binary I/O (`fwrite`/`fread`), cleanup with `remove` |

## Compile & Run

Using `gcc`:

```bash
gcc -Wall -Wextra -Wpedantic -std=c11 pointers.c -o pointers.exe && ./pointers.exe
gcc -Wall -Wextra -Wpedantic -std=c11 structures.c -o structures.exe && ./structures.exe
gcc -Wall -Wextra -Wpedantic -std=c11 memory_management.c -o memory_management.exe && ./memory_management.exe
gcc -Wall -Wextra -Wpedantic -std=c11 file_handling.c -o file_handling.exe && ./file_handling.exe
```

On Windows PowerShell, replace `&&` with `;`:

```powershell
gcc -Wall -Wextra -Wpedantic -std=c11 pointers.c -o pointers.exe; .\pointers.exe
```

# C Core Topic Samples (`C/RawCodedProjects/Samples`)

- **Date**: 2026-12-26
- **Target Folder(s)**: `C/RawCodedProjects/Samples/`, `doc/prompts/C/`, `doc/prompts/README.md`
- **Status**: Completed

## User Prompt

> `@[d:\GitHub\[personal]\learning-cpp-extended\C\RawCodedProjects\Samples] add some C codes on the topics: file handling, pointers, structures, memory management`

## Agent Inference & Design Decisions

- `C/RawCodedProjects/Samples/` was empty, so we created one standalone C11 program per requested topic plus a concise `README.md` with compile/run instructions:
  - `pointers.c`: basics (`&`, `*`), pass-by-pointer (`swap`), pointer arithmetic over arrays, pointer-to-pointer (`int **`), function pointers, and `NULL` safety checks.
  - `structures.c`: `typedef struct`, nested `Date` struct, designated initializers, arrays of structs, `.` vs `->` access, passing by `const` pointer vs mutable pointer, aggregate queries (average GPA & top student), and `sizeof` padding awareness.
  - `memory_management.c`: `malloc`, safe `realloc` via temporary pointer, zero-initialized `calloc`, `free` + nulling dangling pointers, and a small `IntVector` dynamic array wrapper.
  - `file_handling.c`: text file write/append/read (`fopen`, `fprintf`, `fgets`), file size check via `fseek`/`ftell`/`rewind`, binary struct I/O (`fwrite`/`fread`), and cleanup of temporary demo files with `remove()`.
- Targeted strict C11 (`-Wall -Wextra -Wpedantic -std=c11`) with zero compiler warnings.
- Compiled executables into the conversation scratch directory rather than committing binaries into `C/RawCodedProjects/Samples/`.

## Files Created / Modified

- `C/RawCodedProjects/Samples/pointers.c` (created)
- `C/RawCodedProjects/Samples/structures.c` (created)
- `C/RawCodedProjects/Samples/memory_management.c` (created)
- `C/RawCodedProjects/Samples/file_handling.c` (created)
- `C/RawCodedProjects/Samples/README.md` (created)
- `doc/prompts/C/2026-12-26_c-samples-core-topics.md` (created)
- `doc/prompts/README.md` (modified)

## Verification

Compiled and ran each program with `C:\msys64\usr\bin\gcc.exe -Wall -Wextra -Wpedantic -std=c11` (output binaries placed in the scratch directory). MSYS2 `gcc.exe` failed inside the sandbox with `NtCreateDirectoryObject` (`0xC0000022`) and succeeded when executed outside the sandbox:

- `pointers.c` — compiled cleanly with zero warnings; exited `0`. Verified swap (`a = 25, b = 10`), pointer arithmetic, double pointer (`99`), function pointers (`13`, `42`), and `NULL` check.
- `structures.c` — compiled cleanly with zero warnings; exited `0`. Verified updated Bob GPA (`3.95`), average GPA (`3.91`), top student (`Bob`), and struct sizes (`Date = 12 bytes`, `Student = 64 bytes`).
- `memory_management.c` — compiled cleanly with zero warnings; exited `0`. Verified `malloc`, `realloc` growth (`10..60`), `calloc` zeros, and `IntVector` (`size = 7, capacity = 8`, squares `1..49`).
- `file_handling.c` — compiled cleanly with zero warnings; exited `0`. Verified text write/append/read (`91 bytes`, 3 lines), binary round-trip (`SensorA = 23.5`, `SensorB = 19.8`), and temporary file cleanup.

## Full AI Response

Added four standalone C11 sample programs and a `README.md` to `C/RawCodedProjects/Samples/`:

- `pointers.c` — basics (`&`, `*`), pass-by-pointer (`swap`), pointer arithmetic with arrays, double pointers (`int **`), function pointers, and `NULL` checks.
- `structures.c` — `typedef struct`, nested `Date` struct, designated initializers, arrays of structs, `.` vs `->`, passing by `const` vs mutable pointer, average/top-student queries, and `sizeof`.
- `memory_management.c` — `malloc`, safe `realloc` with a temporary pointer, `calloc`, `free` + nulling pointers, and a small `IntVector` dynamic array.
- `file_handling.c` — text write/append/read (`fopen`, `fprintf`, `fgets`), `fseek`/`ftell`/`rewind`, binary struct I/O (`fwrite`/`fread`), and `remove()` cleanup of temporary demo files.
- `README.md` — summary table and `gcc` compile/run commands.

### Verification
All four programs were compiled and executed with `C:\msys64\usr\bin\gcc.exe -Wall -Wextra -Wpedantic -std=c11` (executables written to the scratch folder so `Samples/` stays clean). Each compiled with zero warnings and exited `0`:
- `pointers.c` — verified basic dereferencing, `swap`, pointer arithmetic, double pointers, function pointers (`13`, `42`), and `NULL` safety.
- `structures.c` — verified designated initializers, mutating via pointer (`Bob` GPA -> `3.95`), average GPA (`3.91`), top student (`Bob`), and sizes (`Date`: 12 bytes, `Student`: 64 bytes).
- `memory_management.c` — verified `malloc`, `realloc` (`10 20 30 40 50 60`), `calloc` zeros, and `IntVector` (`size = 7, capacity = 8`, `1 4 9 16 25 36 49`).
- `file_handling.c` — verified text write/append/read (`91 bytes`, 3 lines), binary round-trip (`SensorA = 23.5`, `SensorB = 19.8`), and cleanup of temporary demo files.

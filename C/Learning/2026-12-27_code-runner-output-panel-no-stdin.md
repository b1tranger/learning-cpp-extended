# Learning Note: Program Hangs Without Prompt or Input in VS Code Code Runner

- **Date**: 2026-12-27
- **Language**: C
- **Topic**: VS Code Code Runner Output Panel vs Integrated Terminal (`stdin` & buffering)
- **Related File(s)**: [filehandling-4-project.c](../../C/Practice/filehandling/filehandling-4-project.c)

## Question

> now it only says:
> ```
> [Running] cd "d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\" && gcc filehandling-4-project.c -o filehandling-4-project && "d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling\"filehandling-4-project
> ```
> but does not take input

## Answer & Explanation

Your program **is** running and waiting for input—the issue is VS Code's **Code Runner** extension.

By default, Code Runner executes programs in the **Output** panel, which:
1. Is **read-only**, so it cannot accept keyboard input (`scanf` / `fgets`).
2. Causes C's `stdout` to be **buffered**, so even your `printf` prompt may not show up before the program blocks waiting on `stdin`.

### Fix 1: Run Code Runner in the Integrated Terminal (Recommended)
1. Open VS Code Settings (`Ctrl + ,`).
2. Search for **`Code-runner: Run In Terminal`**.
3. Check the box (or add `"code-runner.runInTerminal": true` to your `settings.json`).
4. Stop the currently running process (`Ctrl + Alt + M` or the Stop button), then run it again—it will open in the **Terminal** tab where you can see the prompt and type input.

### Fix 2: Compile and run manually in PowerShell (`-LiteralPath`)
Because the path contains `[personal]`, PowerShell treats `[...]` as a wildcard unless you pass **`-LiteralPath`**:
```powershell
cd -LiteralPath "d:\GitHub\[personal]\learning-cpp-extended\C\Practice\filehandling"
gcc filehandling-4-project.c -o filehandling-4-project
.\filehandling-4-project.exe
```

### Fix 3: Code Runner fails with `Cannot find path` in PowerShell
When `runInTerminal` is enabled, Code Runner generates `cd "..."` without `-LiteralPath`, which fails in PowerShell because of `[personal]`. Override the `c` command in VS Code `settings.json`:
```json
"code-runner.executorMap": {
  "c": "cd -LiteralPath $dir ; if ($?) { gcc $fileName -o $fileNameWithoutExt } ; if ($?) { .\\$fileNameWithoutExt }"
}
```
*(Alternatively, set VS Code's default terminal profile to **Command Prompt** or **Git Bash**, which treat `[personal]` literally.)*

*(Bonus tip: If you ever run in a non-interactive pipe, calling `fflush(stdout);` right after `printf` forces the prompt to appear immediately.)*

## Key Takeaway

VS Code Code Runner's default **Output** panel is read-only and buffers `stdout`, so enable `"code-runner.runInTerminal": true`. In PowerShell, always use `cd -LiteralPath` when a folder name contains `[` or `]` (like `[personal]`), and update `code-runner.executorMap.c` accordingly.

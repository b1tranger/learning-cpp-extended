# 2026-12-21 — Localized `.net-install-script` Folder & Batch Scaffolder

- **Area / Folder:** `.gitignore`, `.net-install-script/` (gitignored)
- **Date:** 2026-12-21
- **Status:** Completed & Verified

---

## User Prompt

> make a gitignored folder as project root called ".net-install-script" for one click c# installation with README.md carrying guide to run C# project and standalone CP files. Also add a script to crate demo project or standalone files in sub-folders. Make sure all the required files are localized and kept in a `dependencies` folder. Make sure the script is a windows batch file.

---

## Agent Inference & Design Decisions

1. **Gitignored Self-Contained Folder (`.net-install-script/`):**
   - Added `.net-install-script/` to `.gitignore` so the 208 MB offline SDK installer and local tooling are never committed to Git.
   - Downloaded the official Microsoft `dotnet-sdk-10.0.405-win-x64.exe` (218,404,272 bytes) into `.net-install-script\dependencies\` using `curl.exe` (note: PowerShell's `Invoke-WebRequest -OutFile` failed on `[personal]` due to wildcard path interpretation, so `curl.exe` was used).

2. **One-Click Windows Batch Installer (`install-dotnet.bat`):**
   - Checks if `.NET 10` is already installed (`dotnet --version` starting with `10.0.`), offers an optional repair/reinstall prompt, and otherwise runs `dependencies\dotnet-sdk-10.0.405-win-x64.exe /passive /norestart` so installation runs with a progress bar and no manual wizard clicks.

3. **Project & Standalone CP File Generator (`create-csharp.bat`):**
   - Supports both interactive menu mode (for double-clicking) and CLI arguments (`create-csharp.bat <cp|console|api> <subfolder> <name>`).
   - Uses localized templates stored in `dependencies\templates\` (`StandaloneCP.cs`, `ConsoleProject.csproj`, `ConsoleProgram.cs`, `WebApiProject.csproj`, `WebApiProgram.cs`) so scaffolding works completely offline.

---

## Files Created / Modified

- `.gitignore` (added `.net-install-script/`)
- `.net-install-script/install-dotnet.bat` (gitignored)
- `.net-install-script/create-csharp.bat` (gitignored)
- `.net-install-script/README.md` (gitignored)
- `.net-install-script/dependencies/dotnet-sdk-10.0.405-win-x64.exe` (gitignored, 218,404,272 bytes)
- `.net-install-script/dependencies/templates/*` (gitignored)

---

## Verification

- Tested `create-csharp.bat cp ".net-install-script\_test_tmp" TestCp` -> Created `TestCp.cs` (exit 0).
- Ran `"3 10 20 30" | dotnet run "...\TestCp.cs"` -> Output `60`.
- `git -C "D:\GitHub\[personal]\learning-cpp-extended" status --short` -> Only ` M .gitignore` (confirming `.net-install-script/` is ignored).

---

## Full AI Response

> Created the gitignored `.net-install-script` folder at the project root with all dependencies localized inside `dependencies\`.
>
> ### Structure Created
> - `.gitignore` — Added `.net-install-script/` so the offline installer and local scripts are not tracked by Git.
> - `.net-install-script/install-dotnet.bat` — One-click Windows batch installer using `dependencies\dotnet-sdk-10.0.405-win-x64.exe` (`/passive /norestart`).
> - `.net-install-script/create-csharp.bat` — Windows batch script (interactive menu or CLI arguments) to create a standalone CP `.cs` file, Console demo project, or Backend Web API demo project in any sub-folder using localized templates.
> - `.net-install-script/README.md` — Guide covering one-click installation, running `.csproj` projects (Backend API & Console), running standalone `.cs` CP files on .NET 10, and using `create-csharp.bat`.
> - `.net-install-script/dependencies/`
>   - `dotnet-sdk-10.0.405-win-x64.exe` (`218,404,272` bytes, downloaded from Microsoft)
>   - `templates/` (`StandaloneCP.cs`, `ConsoleProject.csproj`, `ConsoleProgram.cs`, `WebApiProject.csproj`, `WebApiProgram.cs`)
>
> ### Verification
> - Tested `create-csharp.bat cp ".net-install-script\_test_tmp" TestCp` and ran `"3 10 20 30" | dotnet run "...\TestCp.cs"` -> printed `60`.
> - Verified with `git status --short` that `.net-install-script/` is completely ignored.

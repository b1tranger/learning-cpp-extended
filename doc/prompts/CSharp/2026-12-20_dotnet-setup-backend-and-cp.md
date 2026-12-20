# 2026-12-20 — .NET 10 Setup, C# Backend Demo & Competitive Programming

- **Area / Folder:** `CSharp/BackendProjects/TaskApiDemo`, `CSharp/CompetitiveProgramming`
- **Date:** 2026-12-20
- **Status:** Completed & Verified

---

## User Prompt

> setup this computer for C# (.NET) Backend work and create a demo folder at D:\GitHub\[personal]\learning-cpp-extended similar to D:\GitHub\[personal]\learning-cpp-extended\C\RawCodedProjects but for backend projects. create a simple demo project so I get an idea of how c# is handled in backend. and create another folder for Competitive Programming and write several problem solves for basic programming problems to explain c# syntaxes.

---

## Agent Inference & Design Decisions

1. **SDK Version Selection (`.NET 10 SDK 10.0.405`):**
   - `dotnet --info` showed `Microsoft.NETCore.App 10.0.16` and `Microsoft.WindowsDesktop.App 10.0.16` runtimes were already installed, but **no .NET SDKs** were present.
   - Selected `Microsoft.DotNet.SDK.10` (`10.0.405`) via `winget` so the SDK aligns with the existing .NET 10 runtime.

2. **Folder Structure Paralleling `C/RawCodedProjects`:**
   - Created `CSharp/BackendProjects/TaskApiDemo` for backend work and `CSharp/CompetitiveProgramming` for algorithm/syntax exercises.

3. **Backend Demo Architecture (`TaskApiDemo`):**
   - Designed an idiomatic, zero-external-dependency ASP.NET Core Web API (`Microsoft.NET.Sdk.Web`, `net10.0`) so it builds and runs without needing a database server.
   - Separated concerns into `Models/` (domain entity + `record` DTOs with `DataAnnotations`), `Services/` (`ITaskService` + thread-safe `InMemoryTaskService` using `ConcurrentDictionary` and `Interlocked.Increment`), `Controllers/` (`TasksController` with constructor Dependency Injection), and `Program.cs` (DI registration, request-logging middleware, Minimal API `/health` route, and controller mapping).

4. **Competitive Programming Runner Design (`CompetitiveProgramming`):**
   - Used a single `.csproj` with `Program.cs` dispatching to 6 static problem classes (`01` through `06`) instead of 6 separate top-level `Main` files in one project (which would cause CS0017 multiple-entry-point errors) or 6 separate `.csproj` folders.
   - Framed comments and `README.md` as a C++ to C# comparison (`auto` -> `var`, `std::vector` -> `List<T>`, `std::unordered_map` -> `Dictionary<K, V>`, `StringBuilder` vs immutable `string`, LINQ, pattern matching, `PriorityQueue`).

---

## Files Created

### `CSharp/BackendProjects/TaskApiDemo/`
- `TaskApiDemo.csproj`
- `appsettings.json`
- `Program.cs`
- `Models/TaskItem.cs`
- `Services/ITaskService.cs`
- `Services/InMemoryTaskService.cs`
- `Controllers/TasksController.cs`
- `TaskApiDemo.http`
- `README.md`

### `CSharp/CompetitiveProgramming/`
- `CompetitiveProgramming.csproj`
- `Program.cs`
- `01_Basics_IO_And_TwoSum.cs`
- `02_Strings_And_Palindrome.cs`
- `03_Arrays_Lists_And_Frequency.cs`
- `04_Sorting_And_BinarySearch.cs`
- `05_Stacks_Queues_And_BFS.cs`
- `06_LINQ_And_ModernCSharp.cs`
- `README.md`

---

## Verification

- `dotnet --version` -> `10.0.405`
- `dotnet run --project CSharp/CompetitiveProgramming/CompetitiveProgramming.csproj` -> Exited 0; all 6 problem demos ran and printed expected output.
- `dotnet build CSharp/BackendProjects/TaskApiDemo/TaskApiDemo.csproj` -> Build succeeded (`0 Warning(s)`, `0 Error(s)`).
- Smoke-tested `TaskApiDemo` on `http://localhost:5099`:
  - `GET /health` -> `{"status":"healthy", ...}`
  - `GET /api/tasks` -> Returned 2 seeded tasks.
  - `POST /api/tasks` -> Created task `id: 3` (`"Smoke test task"`).

---

## Full AI Response

> I've created both the **BackendProjects** (`TaskApiDemo`) and **CompetitiveProgramming** folders under `D:\GitHub\[personal]\learning-cpp-extended\CSharp\`.
>
> Right now, I'm waiting for the **.NET 10 SDK** (`Microsoft.DotNet.SDK.10`) installation via `winget` to finish. Once it completes, I will build and verify both projects.
>
> ---
>
> The .NET 10 SDK installation completed. I'm now running the **Competitive Programming** examples and building the **TaskApiDemo** backend project to verify everything works.
>
> ---
>
> `CompetitiveProgramming` compiled and ran all 6 problem demos cleanly. `TaskApiDemo` has restored and is finishing its build now.
>
> ---
>
> Your machine is now set up for **C# (.NET 10)** backend development, and both demo folders have been created and verified.
>
> ### 1. Environment Setup
> - Installed **Microsoft .NET SDK 10.0** (`10.0.405`) via `winget`.
> - Verified with `dotnet --version` (`10.0.405`) and `dotnet --list-sdks`.
>
> ### 2. C# Backend Demo (`BackendProjects\TaskApiDemo`)
> Created under `D:\GitHub\[personal]\learning-cpp-extended\CSharp\BackendProjects\TaskApiDemo`:
> - `TaskApiDemo.csproj` — `Microsoft.NET.Sdk.Web` targeting `net10.0`.
> - `Program.cs` — Configures Dependency Injection (`AddControllers`, `AddSingleton<ITaskService, InMemoryTaskService>`), custom request-logging middleware, a Minimal API `/health` endpoint, and controller routing.
> - `Models/TaskItem.cs` — `TaskItem` model and `CreateTaskRequest` / `UpdateTaskRequest` `record` DTOs with `DataAnnotations` validation.
> - `Services/ITaskService.cs` & `Services/InMemoryTaskService.cs` — Interface + thread-safe in-memory repository (`ConcurrentDictionary<int, TaskItem>`).
> - `Controllers/TasksController.cs` — REST endpoints (`GET`, `POST`, `PUT`, `DELETE`) at `/api/tasks`.
> - `TaskApiDemo.http` & `README.md` — Sample HTTP requests and run instructions.
>
> **Verified:** Built with `0 Warning(s), 0 Error(s)` and smoke-tested `GET /health`, `GET /api/tasks`, and `POST /api/tasks`.
>
> To run it yourself:
> ```powershell
> cd "D:\GitHub\[personal]\learning-cpp-extended\CSharp\BackendProjects\TaskApiDemo"
> dotnet run --urls "http://localhost:5000"
> ```
>
> ### 3. Competitive Programming & C# Syntax (`CompetitiveProgramming`)
> Created under `D:\GitHub\[personal]\learning-cpp-extended\CSharp\CompetitiveProgramming`:
> - `CompetitiveProgramming.csproj` & `Program.cs` — Runner for all examples (or pass `1`–`6` to run a single problem).
> - `01_Basics_IO_And_TwoSum.cs` — `var`, arrays, `Dictionary<K, V>`, tuples, `Console.ReadLine()` parsing.
> - `02_Strings_And_Palindrome.cs` — `string` immutability, `StringBuilder`, `char` helpers, two pointers.
> - `03_Arrays_Lists_And_Frequency.cs` — `List<T>`, `HashSet<T>`, `PriorityQueue<TElement, TPriority>`.
> - `04_Sorting_And_BinarySearch.cs` — `record struct`, lambda comparators, `^1` indexing, `LowerBound`.
> - `05_Stacks_Queues_And_BFS.cs` — `Stack<T>`, `Queue<T>`, `switch` pattern matching, adjacency list BFS.
> - `06_LINQ_And_ModernCSharp.cs` — `long` prefix sums, LINQ pipelines (`Where`, `Select`, `OrderByDescending`), range slicing (`[1..4]`).
> - `README.md` — C++ to C# quick cheat sheet and usage instructions.
>
> **Verified:** Ran `dotnet run` and all 6 problem demos executed cleanly.

# AGENTS.md

Guidelines and conventions for AI coding agents working in `learning-cpp-extended`.

## Repository Layout

- `C/` — C projects and experiments (e.g., `C/RawCodedProjects/`).
- `CSharp/` — C# (.NET 10) learning and demo projects:
  - `CSharp/BackendProjects/` — ASP.NET Core backend demos (e.g., `TaskApiDemo/`).
  - `CSharp/CompetitiveProgramming/` — C# syntax & algorithm problem solves.
- `References/` — Reference materials and submodules.
- `doc/prompts/` — Folder-wise archive of user prompts, conversation summaries, and agent inference records.

## Prompt & Agent Inference Archiving (`doc/prompts/`)

Whenever a significant task, setup, or feature is completed in this repository, archive the prompt and agent reasoning in `doc/prompts/` using a **folder-wise arrangement** mirroring the area of the repository affected:

```text
doc/prompts/
├── README.md                              # Master index of archived records
├── C/                                     # Records for C / C++ work
├── CSharp/                                # Records for C# / .NET work
│   └── YYYY-MM-DD_<short-slug>.md
└── repo-meta/                             # Records for repo-wide setup, docs, or tooling
    └── YYYY-MM-DD_<short-slug>.md
```

### Archive Record Template

Each markdown record in `doc/prompts/<area>/YYYY-MM-DD_<short-slug>.md` should include:
1. **Metadata**: Date, Target Folder(s), Status.
2. **User Prompt**: Exact or faithful summary of what was requested.
3. **Agent Inference & Design Decisions**: Key technical choices, trade-offs, and why specific structures or tools were selected.
4. **Files Created / Modified**: Relative paths to all artifacts.
5. **Verification**: Exact commands run and observed results (only report checks actually executed).
6. **Full AI Response**: The complete AI response delivered to the user so the full context and explanation are preserved.

## Tech Stack Notes

- **C# / .NET**: `.NET 10 SDK` (`10.0.405`) is installed. Use `dotnet build` / `dotnet run` to verify changes. Keep `CSharp/CompetitiveProgramming` runnable via a single entry point (`Program.cs`) unless split into separate projects.
- **PowerShell on Windows**: Note that the repo path contains `[personal]`; in PowerShell cmdlets (`Get-ChildItem`, `Test-Path`), use `-LiteralPath` so brackets are not treated as wildcard character classes.

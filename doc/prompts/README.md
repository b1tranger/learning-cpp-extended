# Prompt & Agent Inference Archive

This directory archives user prompts, conversation context, and agent inference/design decisions in a **folder-wise arrangement** corresponding to the repository structure.

See [AGENTS.md](../../AGENTS.md) for the archiving convention.

## Related Roadmaps & Guides
- [C -> Rust Systems Roadmap](../c-to-rust-roadmap.md) — Practical phase-by-phase roadmap bridging `C/Practice/filehandling` to Rust, OS/Linux fundamentals, and Systems Engineering, with curated `roadmap.sh` links.

## Index

### `C/`
- [2026-12-26_c-samples-core-topics.md](C/2026-12-26_c-samples-core-topics.md) — Standalone C11 sample programs in `C/RawCodedProjects/Samples/` covering pointers, structures, memory management, and file handling.
- [2026-12-27_string-h-and-fopen-mode-qa.md](C/2026-12-27_string-h-and-fopen-mode-qa.md) — Q&A on `<string.h>` vs `<stdio.h>`, `fgets` input, Code Runner terminal mode, PowerShell `-LiteralPath` / Command Prompt profile, and `AGENTS.md` archiving intervals. ([transcript](C/transcripts/2026-12-27_string-h-and-fopen-mode-qa.jsonl))

### `CSharp/`
- [2026-12-20_dotnet-setup-backend-and-cp.md](CSharp/2026-12-20_dotnet-setup-backend-and-cp.md) — .NET 10 SDK setup, `TaskApiDemo` ASP.NET Core backend project, and `CompetitiveProgramming` C# syntax examples.
- [2026-12-20_taskapidemo-readme-api-docs.md](CSharp/2026-12-20_taskapidemo-readme-api-docs.md) — Updated `TaskApiDemo/README.md` with full API reference and implementation walkthrough.
- [2026-12-20_api-design-beginner-guide.md](CSharp/2026-12-20_api-design-beginner-guide.md) — Created `API_DESIGN_BEGINNER_GUIDE.md` explaining API design in simple words.

### `repo-meta/`
- [2026-12-20_prompts-archive-and-agents-md.md](repo-meta/2026-12-20_prompts-archive-and-agents-md.md) — Creation of `doc/prompts/` archive structure and root `AGENTS.md`.
- [2026-12-21_net-install-script-and-scaffolder.md](repo-meta/2026-12-21_net-install-script-and-scaffolder.md) — Gitignored `.net-install-script/` with localized `.NET 10 SDK` installer, batch scaffolding script, and usage guide.
- [2026-12-27_learning-qa-archiving-rule.md](repo-meta/2026-12-27_learning-qa-archiving-rule.md) — Added `<language>/Learning/` Q&A archiving convention to `AGENTS.md` and archived the C file-handling Q&A under `C/Learning/`.
- [2026-12-27_archive-after-each-response.md](repo-meta/2026-12-27_archive-after-each-response.md) — Updated `AGENTS.md` to require running archival instructions after every response.
- [2026-12-27_full-conversation-and-transcript-archiving.md](repo-meta/2026-12-27_full-conversation-and-transcript-archiving.md) — Added create-vs-update guidance for `<language>/Learning/` and full conversation + agent transcript (`transcripts/*.jsonl`) archiving under `doc/prompts/`. ([transcript](repo-meta/transcripts/2026-12-27_c-samples-and-archiving-rules.jsonl))
- [2026-12-27_roadmaps-readme-and-vscode-format.md](repo-meta/2026-12-27_roadmaps-readme-and-vscode-format.md) — Created `doc/c-to-rust-roadmap.md`, updated `README.md` with System Engineering/DevOps/Architecture/C# tracks and comparison tables, appended `clang-format` string-wrap note to `C/Learning/`, and disabled format-on-save in `.vscode/settings.json`. ([transcript](repo-meta/transcripts/2026-12-27_roadmaps-readme-and-vscode-format.jsonl))

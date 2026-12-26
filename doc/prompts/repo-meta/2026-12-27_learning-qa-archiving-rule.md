# Learning Q&A Archiving Rule in `AGENTS.md`

- **Date**: 2026-12-27
- **Target Folder(s)**: `AGENTS.md`, `C/Learning/`, `doc/prompts/repo-meta/`, `doc/prompts/README.md`
- **Status**: Completed

## User Prompt

> `@[d:\GitHub\[personal]\learning-cpp-extended\AGENTS.md] update the instructions to archive the code explanatory question-answers as "Learning" under each language folder. For example, currently I am asking questions from C language, so the archive should go to a new folder under @[d:\GitHub\[personal]\learning-cpp-extended\C] named "Learning".`

## Agent Inference & Design Decisions

- Added `<language>/Learning/` under **Repository Layout** (`C/Learning/`, `CSharp/Learning/`).
- Added a dedicated **Learning Q&A Archiving (`<language>/Learning/`)** section in `AGENTS.md` with the folder pattern (`YYYY-MM-DD_<short-slug>.md`) and a lightweight Q&A template (Metadata, Question, Answer & Explanation, Key Takeaway).
- Kept `doc/prompts/` focused on tasks, setups, features, and agent inference, separating conceptual/explanatory Q&A notes into `<language>/Learning/`.
- Immediately created `C/Learning/2026-12-27_fclose-before-changing-modes.md` to archive the preceding C file-handling question and answer.

## Files Created / Modified

- `AGENTS.md` (modified)
- `C/Learning/2026-12-27_fclose-before-changing-modes.md` (created)
- `doc/prompts/repo-meta/2026-12-27_learning-qa-archiving-rule.md` (created)
- `doc/prompts/README.md` (modified)

## Verification

- Verified `AGENTS.md` updates and file creation directly via tool responses; no build/test command applicable for documentation edits.

## Full AI Response

Updated [AGENTS.md](file:///d:/GitHub/[personal]/learning-cpp-extended/AGENTS.md) to add a **Learning Q&A Archiving (`<language>/Learning/`)** section and updated the repository layout to include `C/Learning/` and `CSharp/Learning/`.

I also created [C/Learning/2026-12-27_fclose-before-changing-modes.md](file:///d:/GitHub/[personal]/learning-cpp-extended/C/Learning/2026-12-27_fclose-before-changing-modes.md) to archive the previous C file-handling Q&A right away, and logged this `AGENTS.md` update in [doc/prompts/repo-meta/2026-12-27_learning-qa-archiving-rule.md](file:///d:/GitHub/[personal]/learning-cpp-extended/doc/prompts/repo-meta/2026-12-27_learning-qa-archiving-rule.md) (indexed in [doc/prompts/README.md](file:///d:/GitHub/[personal]/learning-cpp-extended/doc/prompts/README.md)).

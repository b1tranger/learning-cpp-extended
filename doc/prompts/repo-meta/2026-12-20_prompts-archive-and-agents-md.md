# 2026-12-20 — Prompt Archive (`doc/prompts`) & Root `AGENTS.md`

- **Area / Folder:** Repository root (`AGENTS.md`), `doc/prompts/`
- **Date:** 2026-12-20
- **Status:** Completed

---

## User Prompt

> create a doc/prompts and relevant AGENTS.md at project root to archive the conversation and agent inference records in folder-wise arrangement.

---

## Agent Inference & Design Decisions

1. **Folder-Wise Arrangement:**
   - Organized `doc/prompts/` by repository area (`CSharp/`, `repo-meta/`, and reserved `C/` for future C/C++ records) with `YYYY-MM-DD_<short-slug>.md` naming so records stay chronological and easy to locate by topic.
   - Added `doc/prompts/README.md` as a master index linking to each archived record.

2. **Root `AGENTS.md`:**
   - Documented the full repository layout (`C/`, `CSharp/`, `References/`, `doc/prompts/`).
   - Defined the archiving convention and standard template (Metadata, User Prompt, Agent Inference & Design Decisions, Files Created/Modified, Verification) for future agents.
   - Included practical environment notes (`.NET 10 SDK 10.0.405`, PowerShell `-LiteralPath` requirement for the `[personal]` directory name).

---

## Files Created

- `AGENTS.md`
- `doc/prompts/README.md`
- `doc/prompts/CSharp/2026-12-20_dotnet-setup-backend-and-cp.md`
- `doc/prompts/repo-meta/2026-12-20_prompts-archive-and-agents-md.md`

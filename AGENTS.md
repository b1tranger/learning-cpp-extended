---
last_archive_date: "2026-12-27"
last_archive_conversation_id: "455d5543-7892-43b5-84e0-f263cb7eee24"
updates_since_last_archive: 1
---

# AGENTS.md

Guidelines and conventions for AI coding agents working in `learning-cpp-extended`.

## Repository Layout

- `C/` — C projects and experiments (e.g., `C/RawCodedProjects/`, `C/Practice/`, `C/Learning/`).
- `CSharp/` — C# (.NET 10) learning and demo projects:
  - `CSharp/BackendProjects/` — ASP.NET Core backend demos (e.g., `TaskApiDemo/`).
  - `CSharp/CompetitiveProgramming/` — C# syntax & algorithm problem solves.
  - `CSharp/Learning/` — Archived explanatory Q&A notes for C#.
- `References/` — Reference materials and submodules.
- `doc/prompts/` — Folder-wise archive of user prompts, conversation summaries, and agent inference records.

## Prompt & Agent Inference Archiving (`doc/prompts/`)

**Do NOT run after every response.** Track archiving intervals using the YAML front matter at the top of `AGENTS.md`:
- `last_archive_date` — ISO date (`YYYY-MM-DD`) of the most recent archive run.
- `last_archive_conversation_id` — Conversation ID being counted.
- `updates_since_last_archive` — Count of responses/updates since the last archive in that conversation.

**Trigger rules (check before archiving):**
1. **New conversation**: If the current `<conversation-id>` differs from `last_archive_conversation_id`:
   - If `last_archive_date` is at least **1 day older** than today, run the archive.
   - Otherwise, **skip** archiving, update `last_archive_conversation_id` to the current ID, and set `updates_since_last_archive: 1`.
2. **Same conversation**: Increment `updates_since_last_archive` by 1. Run archiving **only if**:
   - `updates_since_last_archive >= 5`, **OR**
   - `last_archive_date` is at least **1 day older** than today.
3. **After archiving**: Update `last_archive_date` to today (`YYYY-MM-DD`), set `last_archive_conversation_id` to the current ID, and reset `updates_since_last_archive: 0`.

When triggered, archive the **full conversation texts** (all user prompts and full AI responses) alongside the **agent transcript** (AI thinking and tool calls/results) in `doc/prompts/` using a **folder-wise arrangement** mirroring the area of the repository affected, and update `doc/prompts/README.md`:

```text
doc/prompts/
├── README.md                                  # Master index of archived records
├── C/                                         # Records for C / C++ work
│   ├── YYYY-MM-DD_<short-slug>.md
│   └── transcripts/
│       └── YYYY-MM-DD_<short-slug>.jsonl      # Full agent transcript (thinking + tool calls)
├── CSharp/                                    # Records for C# / .NET work
│   ├── YYYY-MM-DD_<short-slug>.md
│   └── transcripts/
│       └── YYYY-MM-DD_<short-slug>.jsonl
└── repo-meta/                                 # Records for repo-wide setup, docs, or tooling
    ├── YYYY-MM-DD_<short-slug>.md
    └── transcripts/
        └── YYYY-MM-DD_<short-slug>.jsonl
```

### Archive Record Template

Each markdown record in `doc/prompts/<area>/YYYY-MM-DD_<short-slug>.md` should include:
1. **Metadata**: Date, Target Folder(s), Status, Transcript Link (`transcripts/YYYY-MM-DD_<short-slug>.jsonl`).
2. **User Prompt(s)**: Exact user message(s) for the turn or conversation.
3. **Agent Inference & Design Decisions**: Key technical choices, trade-offs, and why specific structures or tools were selected.
4. **Files Created / Modified**: Relative paths to all artifacts.
5. **Verification**: Exact commands run and observed results (only report checks actually executed).
6. **Full Conversation & AI Responses**: **Verbatim, unabridged** conversation texts — copy every user prompt and every full AI response exactly as shown in the chat (including all code blocks, lists, commands, error snippets, links, and explanations). **Do NOT summarize or paraphrase** turns. When archiving multiple turns at once, retrieve the exact prior messages from the conversation transcript (`transcript.jsonl` / `transcript_full.jsonl`) so nothing is shortened or omitted.

### Agent Transcript Archiving

When archiving is triggered (per the interval rules above), copy the current conversation's full transcript (`<appDataDir>/brain/<conversation-id>/.system_generated/logs/transcript_full.jsonl`) into `doc/prompts/<area>/transcripts/YYYY-MM-DD_<short-slug>.jsonl` (overwriting the file for an ongoing conversation so it stays up to date with the latest AI thinking and tool calls).

## Learning Q&A Archiving (`<language>/Learning/`)

**Run after every response** that answers a code-explanatory question (concepts, language behavior, bugs, best practices, or "why/how" clarifications): archive the question and answer in a `Learning/` folder under the corresponding language directory rather than (or separate from) `doc/prompts/`:

```text
<language>/Learning/
└── YYYY-MM-DD_<short-slug>.md
```

For example:
- C questions → `C/Learning/YYYY-MM-DD_<short-slug>.md`
- C# questions → `CSharp/Learning/YYYY-MM-DD_<short-slug>.md`

Create the `Learning/` folder automatically if it does not yet exist.

- **New file**: Create a new markdown file when the question covers a distinct topic that is better read separately.
- **Update existing file**: Append to (and update the metadata/takeaway of) an existing file when the new question is from the same or a similar topic.

### Learning Note Template

Each markdown note in `<language>/Learning/YYYY-MM-DD_<short-slug>.md` should include:
1. **Metadata**: Date, Language, Topic, Related File(s) (if any).
2. **Question**: The user's exact question.
3. **Answer & Explanation**: The explanation delivered to the user, including relevant code snippets or fixes.
4. **Key Takeaway**: A one-to-two line summary for quick revision.

## Tech Stack Notes

- **C# / .NET**: `.NET 10 SDK` (`10.0.405`) is installed. Use `dotnet build` / `dotnet run` to verify changes. Keep `CSharp/CompetitiveProgramming` runnable via a single entry point (`Program.cs`) unless split into separate projects.
- **PowerShell on Windows**: Note that the repo path contains `[personal]`; in PowerShell cmdlets (`Get-ChildItem`, `Test-Path`), use `-LiteralPath` so brackets are not treated as wildcard character classes.

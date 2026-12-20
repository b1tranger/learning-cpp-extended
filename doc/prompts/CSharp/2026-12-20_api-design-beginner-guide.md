# API Design Beginner Guide (`TaskApiDemo`)

- **Date:** 2026-12-20
- **Target Folder(s):** `CSharp/BackendProjects/TaskApiDemo/`
- **Status:** Completed

## User Prompt

> create a beginner guide markdown beside `@[d:\GitHub\[personal]\learning-cpp-extended\CSharp\BackendProjects\TaskApiDemo\README.md]` and explain API design to me in simple words.

## Agent Inference & Design Decisions

- Created `API_DESIGN_BEGINNER_GUIDE.md` right alongside `README.md` in `CSharp/BackendProjects/TaskApiDemo/`.
- Explained API design in plain, beginner-friendly language using the restaurant/waiter analogy and grounded every concept in the actual `TaskApiDemo` files (`TasksController.cs`, `TaskItem.cs`, `ITaskService.cs`, `InMemoryTaskService.cs`).
- Covered core concepts: REST nouns vs. HTTP verbs (CRUD), HTTP status codes (`200`, `201`, `204`, `400`, `404`, `500`), DTOs vs. domain models, input validation, separation of concerns (Controller vs. Service), common mistakes, and a 5-step API design checklist.

## Files Created / Modified

- `CSharp/BackendProjects/TaskApiDemo/API_DESIGN_BEGINNER_GUIDE.md` (created)
- `doc/prompts/CSharp/2026-12-20_api-design-beginner-guide.md` (created)
- `doc/prompts/README.md` (updated)

## Verification

- Verified `API_DESIGN_BEGINNER_GUIDE.md` references match the existing `TaskApiDemo` implementation read in the previous turn; no code files were modified.

## Full AI Response

Created [API_DESIGN_BEGINNER_GUIDE.md](file:///d:/GitHub/[personal]/learning-cpp-extended/CSharp/BackendProjects/TaskApiDemo/API_DESIGN_BEGINNER_GUIDE.md) right beside [README.md](file:///d:/GitHub/[personal]/learning-cpp-extended/CSharp/BackendProjects/TaskApiDemo/README.md) explaining API design in simple words, using examples from `TaskApiDemo`:

- **What an API is:** Explained with the restaurant waiter & menu analogy.
- **Nouns vs. Verbs (REST & CRUD):** Why URLs represent things (`/api/tasks`) and HTTP methods (`GET`, `POST`, `PUT`, `DELETE`) represent actions.
- **Status Codes:** Plain-English guide to `200`, `201`, `204`, `400`, `404`, and `500`.
- **DTOs vs. Domain Models:** Why `CreateTaskRequest` / `UpdateTaskRequest` are separated from `TaskItem`.
- **Input Validation & Layering:** Why validation happens at the door (`[ApiController]` + `DataAnnotations`) and why `TasksController` is separated from `ITaskService`.
- **Common Mistakes & 5-Step Checklist:** Practical takeaways for designing your next API.

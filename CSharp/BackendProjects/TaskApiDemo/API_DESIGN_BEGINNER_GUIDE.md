# API Design — A Beginner's Guide

If you are new to backend development, "API design" can sound intimidating. In reality, it just means **deciding how other programs (like a mobile app, a website, or another server) talk to your backend in a clean, predictable way.**

This guide explains the core ideas in simple words, using examples straight from **TaskApiDemo**.

---

## 1. What Is an API? (The Restaurant Analogy)

Imagine you are sitting at a restaurant:

- **You (the Client):** A browser, mobile app, or PowerShell script that wants something.
- **The Kitchen (the Backend / Database):** Where the data is stored and the real work happens.
- **The Waiter & Menu (the API):** You don't walk into the kitchen and cook your own food. Instead, you look at the **menu** (API endpoints), give your order to the **waiter** (HTTP request), and the waiter brings back your food—or tells you if something is out of stock (HTTP response).

**API design** is writing a clear, easy-to-understand menu so clients always know:
1. **Where** to send a request (the URL).
2. **What** action they want to take (the HTTP method).
3. **What** data to send and what they will get back (JSON + status codes).

---

## 2. Think in "Nouns" for URLs, "Verbs" for HTTP Methods

One of the biggest rules in modern **REST API design** is:

> **URLs should name *things* (nouns), not *actions* (verbs).**

### Bad URL design (harder to guess and maintain):
- `GET /getAllTasks`
- `POST /createNewTask`
- `POST /deleteTaskById?id=1`

### Good URL design (clean and predictable):
- `GET /api/tasks` → Get all tasks
- `GET /api/tasks/1` → Get task #1
- `POST /api/tasks` → Create a new task
- `PUT /api/tasks/1` → Update task #1
- `DELETE /api/tasks/1` → Delete task #1

Notice how the URL stays simple (`/api/tasks` or `/api/tasks/{id}`), and the **HTTP method** tells the server *what* to do with that resource.

### The 4 Main Actions (CRUD)

Most APIs revolve around **CRUD** (**C**reate, **R**ead, **U**pdate, **D**elete):

| CRUD | HTTP Method | Meaning in Plain English | Example in `TasksController.cs` |
| :--- | :--- | :--- | :--- |
| **C**reate | `POST` | "Make a new one." | `POST /api/tasks` |
| **R**ead | `GET` | "Show me the data." (Never changes data!) | `GET /api/tasks` or `GET /api/tasks/1` |
| **U**pdate | `PUT` | "Replace/update this existing one." | `PUT /api/tasks/1` |
| **D**elete | `DELETE` | "Remove this one." | `DELETE /api/tasks/1` |

---

## 3. HTTP Status Codes: How the Server Answers

Every time the server replies, it sends a **3-digit number** called a status code. Think of it as a quick summary of what happened before you even read the message:

- **`2xx` = Success**
  - **`200 OK`**: "Here is what you asked for." (Used for `GET` and `PUT`).
  - **`201 Created`**: "I made the new item!" (Used for `POST`. In `TasksController.cs`, `CreatedAtAction` also sends a `Location` header telling you the URL of the new task, like `/api/tasks/3`).
  - **`204 No Content`**: "Done! Nothing else to show you." (Used for `DELETE` because the item is gone).
- **`4xx` = Client Mistake** (the caller sent something wrong)
  - **`400 Bad Request`**: "Your input is invalid." (Example: sending an empty `"title"`).
  - **`404 Not Found`**: "I couldn't find that item." (Example: `GET /api/tasks/999` when task 999 doesn't exist).
- **`5xx` = Server Mistake** (your backend code crashed or had a bug)
  - **`500 Internal Server Error`**: "Something broke on my end."

**Why this matters:** A frontend app can check `if (status === 404)` to show "Task not found" or `if (status === 201)` to refresh the list—without guessing!

---

## 4. DTOs vs. Models: Don't Expose Everything Directly

Look at `Models/TaskItem.cs` in this project. You'll see three types:
1. `TaskItem` — the **internal model** (`Id`, `Title`, `IsCompleted`, `CreatedAtUtc`).
2. `CreateTaskRequest` — the **input DTO** (Data Transfer Object) for creating a task (only `Title`).
3. `UpdateTaskRequest` — the **input DTO** for updating a task (`Title` and `IsCompleted`).

**Why not just accept a `TaskItem` directly when creating a task?**
Because a user shouldn't be allowed to pick their own `Id` or fake `CreatedAtUtc`!
By using `CreateTaskRequest`, you control *exactly* what the client is allowed to send, and the server safely fills in `Id`, `IsCompleted = false`, and `CreatedAtUtc = DateTime.UtcNow`.

---

## 5. Validate Input at the Front Door

Never assume the client will send clean data. Someone might send an empty title `""` or a 10,000-character string.

In `Models/TaskItem.cs`:
```csharp
public record CreateTaskRequest(
    [Required, StringLength(100, MinimumLength = 1)] string Title
);
```
Because `TasksController` has `[ApiController]`, ASP.NET Core checks these rules **automatically** before your controller method even runs. If the title is missing or too long, it immediately replies with **`400 Bad Request`**.

---

## 6. Separate "HTTP Handling" from "Business Logic"

Notice how `TaskApiDemo` splits the work into two layers:
- **`TasksController.cs` (The Waiter):** Only cares about HTTP—reading routes (`/api/tasks/{id}`), calling the service, and picking status codes (`Ok`, `NotFound`, `CreatedAtAction`, `NoContent`).
- **`ITaskService` / `InMemoryTaskService.cs` (The Kitchen):** Only cares about storing, finding, updating, and deleting tasks. It knows nothing about HTTP or status codes.

**Why this is great design:**
Tomorrow, if you want to store tasks in PostgreSQL or SQL Server instead of memory, you only write a new `DatabaseTaskService : ITaskService`. Your controller doesn't need to change at all!

---

## 7. Common Beginner Mistakes to Avoid

1. **Using `GET` to delete or create data** — `GET` should only *read* data, never change it.
2. **Returning `200 OK` for errors** — Don't return `200 OK` with `{ "error": "not found" }`. Use `404 Not Found` or `400 Bad Request`.
3. **Putting everything in `Program.cs` or the Controller** — Keep data/business logic in a Service layer.
4. **Trusting client input** — Always validate required fields and lengths.
5. **Inconsistent naming** — Stick to one style (e.g., plural nouns like `/api/tasks`, camelCase JSON like `isCompleted`).

---

## 8. Quick Checklist for Designing Your Next API

When you build your own API from scratch, just ask these 5 questions:

1. **What are my resources (nouns)?** (e.g., `/api/users`, `/api/orders`, `/api/tasks`)
2. **Which CRUD operations does each resource need?** (`GET`, `POST`, `PUT`, `DELETE`)
3. **What exact fields should the client send (Input DTO)?**
4. **What validation rules apply?** (Required? Min/max length?)
5. **What status codes and JSON should come back for success and failure?** (`200`, `201`, `204`, `400`, `404`)

Once you answer those 5 questions, writing the code in C# becomes straightforward!

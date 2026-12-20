# TaskApiDemo — C# (.NET 10) Backend Demo

A minimal, idiomatic **ASP.NET Core Web API** (`net10.0`) demonstrating how C# backends structure routing, middleware, dependency injection, request validation, and thread-safe service layers.

---

## Project Structure

- **`Program.cs`** — Application entry point. Registers services in the Dependency Injection (DI) container, configures custom request-logging middleware, and maps both Minimal API and Controller endpoints.
- **`Controllers/TasksController.cs`** — REST controller at `/api/tasks` handling `GET`, `POST`, `PUT`, and `DELETE` requests, delegating to `ITaskService`, and returning standard HTTP status codes (`200`, `201`, `204`, `400`, `404`).
- **`Models/TaskItem.cs`** — Domain entity (`TaskItem`) and immutable `record` DTOs (`CreateTaskRequest`, `UpdateTaskRequest`) with `DataAnnotations` validation.
- **`Services/ITaskService.cs`** — Service abstraction decoupling HTTP controllers from storage details.
- **`Services/InMemoryTaskService.cs`** — Thread-safe in-memory implementation of `ITaskService` backed by `ConcurrentDictionary<int, TaskItem>`, pre-seeded with two sample tasks.
- **`TaskApiDemo.http`** — Ready-to-run HTTP request collection for VS Code / Rider / Visual Studio.
- **`appsettings.json`** — Configuration for logging levels and allowed hosts.

---

## How It Is Implemented

### 1. Request Lifecycle & Architecture

Every incoming HTTP request flows through the pipeline configured in `Program.cs`:

```text
HTTP Request
   │
   ▼
Custom Timing & Logging Middleware (Program.cs)
   │  └─ Starts Stopwatch, awaits next(), logs "{Method} {Path} -> {StatusCode} ({ElapsedMs} ms)"
   ▼
Endpoint Routing
   ├── GET /health        ──► Minimal API lambda in Program.cs
   └── /api/tasks/*       ──► TasksController (via MapControllers)
                                 │
                                 ├─ [ApiController] validates DTOs automatically (400 on invalid input)
                                 ├─ Calls injected ITaskService (InMemoryTaskService singleton)
                                 └─ Returns ActionResult (200 / 201 / 204 / 404)
```

### 2. Dependency Injection (DI)

In `Program.cs`:
```csharp
builder.Services.AddControllers();
builder.Services.AddSingleton<ITaskService, InMemoryTaskService>();
```
- `ITaskService` is registered as a **Singleton** so the in-memory `ConcurrentDictionary` persists across all HTTP requests for the lifetime of the server process.
- `TasksController` receives `ITaskService` and `ILogger<TasksController>` via **constructor injection**—it never instantiates `InMemoryTaskService` directly, making it easy to swap in a database-backed implementation (e.g., EF Core + PostgreSQL) later without modifying controller code.

### 3. Thread-Safe In-Memory Storage

Because ASP.NET Core handles concurrent HTTP requests across multiple threads, `InMemoryTaskService` avoids plain `List<T>` / `Dictionary<K, V>` and instead uses:
- `ConcurrentDictionary<int, TaskItem>` for safe concurrent reads, inserts, updates, and removals.
- `Interlocked.Increment(ref _nextId)` for atomic auto-incrementing IDs.
- Constructor seeding that creates two initial tasks on startup:
  1. `"Learn C# Dependency Injection"`
  2. `"Build first ASP.NET Core Web API"`

### 4. DTOs & Automatic Validation

`Models/TaskItem.cs` separates the internal domain model (`TaskItem`) from incoming request payloads (`CreateTaskRequest` and `UpdateTaskRequest` C# `record` types):
- `[Required, StringLength(100, MinimumLength = 1)]` enforces non-empty titles up to 100 characters.
- Because `TasksController` is decorated with `[ApiController]`, ASP.NET Core automatically validates incoming JSON against these attributes and returns `400 Bad Request` with validation problem details before the controller method even runs.
- `InMemoryTaskService` also calls `.Trim()` on `Title` when creating or updating a task.

### 5. Minimal API + Controller Hybrid

`Program.cs` demonstrates both ASP.NET Core endpoint styles side by side:
- **Minimal API** (`app.MapGet("/health", ...)`): Concise inline handler for lightweight routes like health checks.
- **Controller-based API** (`app.MapControllers()` + `TasksController`): Structured class-based grouping for full CRUD resources.

---

## API Reference

Base URL (when run locally): `http://localhost:5000`

| Method | Endpoint | Description | Request Body | Responses |
| :--- | :--- | :--- | :--- | :--- |
| `GET` | `/health` | Health check | — | `200 OK` |
| `GET` | `/api/tasks` | List all tasks (ordered by `id`) | — | `200 OK` |
| `GET` | `/api/tasks/{id:int}` | Get a single task by ID | — | `200 OK`, `404 Not Found` |
| `POST` | `/api/tasks` | Create a new task | `CreateTaskRequest` | `201 Created`, `400 Bad Request` |
| `PUT` | `/api/tasks/{id:int}` | Update title and completion status | `UpdateTaskRequest` | `200 OK`, `400 Bad Request`, `404 Not Found` |
| `DELETE` | `/api/tasks/{id:int}` | Delete a task by ID | — | `204 No Content`, `404 Not Found` |

### Endpoint Details

#### `GET /health`
Returns server health status and current UTC timestamp:
```json
{
  "status": "healthy",
  "utc": "2026-12-20T15:00:00Z"
}
```

#### `GET /api/tasks`
Returns an array of all `TaskItem` objects sorted by `id`:
```json
[
  {
    "id": 1,
    "title": "Learn C# Dependency Injection",
    "isCompleted": false,
    "createdAtUtc": "2026-12-20T15:00:00Z"
  }
]
```

#### `GET /api/tasks/{id}`
Returns the matching `TaskItem` (`200 OK`) or `404 Not Found`:
```json
{
  "message": "Task 99 not found."
}
```

#### `POST /api/tasks`
Creates a task with `isCompleted = false` and `createdAtUtc = DateTime.UtcNow`.
- **Body:**
  ```json
  {
    "title": "Build a microservice"
  }
  ```
- **Response (`201 Created`):** Includes a `Location` header pointing to `/api/tasks/{id}` (via `CreatedAtAction`) and the created `TaskItem` JSON.

#### `PUT /api/tasks/{id}`
Replaces `title` and `isCompleted` for an existing task.
- **Body:**
  ```json
  {
    "title": "Learn C# Dependency Injection (Done)",
    "isCompleted": true
  }
  ```
- **Response:** Updated `TaskItem` (`200 OK`), `400 Bad Request` if validation fails, or `404 Not Found` if the ID does not exist.

#### `DELETE /api/tasks/{id}`
Removes the task if present.
- **Response:** `204 No Content` on success, or `404 Not Found` if the ID does not exist.

---

## Run & Test

Start the server on `http://localhost:5000`:
```powershell
dotnet run --urls "http://localhost:5000"
```

Test in another PowerShell terminal:
```powershell
# Health check
Invoke-RestMethod http://localhost:5000/health

# List tasks
Invoke-RestMethod http://localhost:5000/api/tasks

# Get task by ID
Invoke-RestMethod http://localhost:5000/api/tasks/1

# Create a task
Invoke-RestMethod -Method Post -Uri http://localhost:5000/api/tasks `
  -ContentType "application/json" `
  -Body '{"title": "Build a microservice"}'

# Update a task
Invoke-RestMethod -Method Put -Uri http://localhost:5000/api/tasks/1 `
  -ContentType "application/json" `
  -Body '{"title": "Learn C# Dependency Injection (Done)", "isCompleted": true}'

# Delete a task
Invoke-RestMethod -Method Delete -Uri http://localhost:5000/api/tasks/2
```

You can also run the requests directly from `TaskApiDemo.http` using an IDE HTTP client (VS Code REST Client, Visual Studio, or JetBrains Rider).

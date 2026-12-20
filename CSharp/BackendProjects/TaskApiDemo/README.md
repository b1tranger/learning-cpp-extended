# TaskApiDemo — C# (.NET) Backend Demo

A minimal, idiomatic ASP.NET Core Web API showing how C# backends are structured and handled.

## Project Structure

- **`Program.cs`**: Entry point. Configures the Dependency Injection (DI) container, HTTP middleware pipeline, and endpoint routing.
- **`Controllers/TasksController.cs`**: Handles HTTP requests (`GET`, `POST`, `PUT`, `DELETE`) at `/api/tasks`, validates DTOs, and returns HTTP status codes (`200`, `201`, `204`, `404`).
- **`Services/ITaskService.cs` & `InMemoryTaskService.cs`**: Business logic / data access layer injected into controllers via constructor injection.
- **`Models/TaskItem.cs`**: Domain model and Request DTOs with `DataAnnotations` validation.
- **`appsettings.json`**: Configuration (logging levels, connection strings, etc.).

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

# Create a task
Invoke-RestMethod -Method Post -Uri http://localhost:5000/api/tasks `
  -ContentType "application/json" `
  -Body '{"title": "Build a microservice"}'
```

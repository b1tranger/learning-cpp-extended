using System.ComponentModel.DataAnnotations;

namespace TaskApiDemo.Models;

// Domain model representing a task stored by the backend.
public class TaskItem
{
    public int Id { get; set; }
    public string Title { get; set; } = string.Empty;
    public bool IsCompleted { get; set; }
    public DateTime CreatedAtUtc { get; set; } = DateTime.UtcNow;
}

// DTO (Data Transfer Object) for creating a task.
// DataAnnotations like [Required] are automatically validated by [ApiController].
public record CreateTaskRequest(
    [Required, StringLength(100, MinimumLength = 1)] string Title
);

// DTO for updating an existing task.
public record UpdateTaskRequest(
    [Required, StringLength(100, MinimumLength = 1)] string Title,
    bool IsCompleted
);

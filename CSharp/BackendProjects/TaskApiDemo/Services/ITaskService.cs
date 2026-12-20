using TaskApiDemo.Models;

namespace TaskApiDemo.Services;

// Interfaces decouple controllers from concrete storage implementations.
// Tomorrow you can swap InMemoryTaskService for a PostgreSQL/EF Core service
// without changing TasksController at all.
public interface ITaskService
{
    IReadOnlyList<TaskItem> GetAll();
    TaskItem? GetById(int id);
    TaskItem Create(string title);
    TaskItem? Update(int id, string title, bool isCompleted);
    bool Delete(int id);
}

using System.Collections.Concurrent;
using TaskApiDemo.Models;

namespace TaskApiDemo.Services;

public class InMemoryTaskService : ITaskService
{
    // ConcurrentDictionary is thread-safe for concurrent HTTP requests.
    private readonly ConcurrentDictionary<int, TaskItem> _tasks = new();
    private int _nextId = 0;

    public InMemoryTaskService()
    {
        // Seed initial demo data
        Create("Learn C# Dependency Injection");
        Create("Build first ASP.NET Core Web API");
    }

    public IReadOnlyList<TaskItem> GetAll()
        => _tasks.Values.OrderBy(t => t.Id).ToList();

    public TaskItem? GetById(int id)
        => _tasks.TryGetValue(id, out var task) ? task : null;

    public TaskItem Create(string title)
    {
        int id = Interlocked.Increment(ref _nextId);
        var item = new TaskItem
        {
            Id = id,
            Title = title.Trim(),
            IsCompleted = false,
            CreatedAtUtc = DateTime.UtcNow
        };
        _tasks[id] = item;
        return item;
    }

    public TaskItem? Update(int id, string title, bool isCompleted)
    {
        if (!_tasks.TryGetValue(id, out var existing))
        {
            return null;
        }

        existing.Title = title.Trim();
        existing.IsCompleted = isCompleted;
        return existing;
    }

    public bool Delete(int id)
        => _tasks.TryRemove(id, out _);
}

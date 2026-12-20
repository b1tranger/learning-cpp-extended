using Microsoft.AspNetCore.Mvc;
using TaskApiDemo.Models;
using TaskApiDemo.Services;

namespace TaskApiDemo.Controllers;

[ApiController]
[Route("api/[controller]")] // Resolves to /api/tasks
public class TasksController : ControllerBase
{
    private readonly ITaskService _taskService;
    private readonly ILogger<TasksController> _logger;

    // Constructor Injection: ASP.NET Core's DI container automatically supplies these.
    public TasksController(ITaskService taskService, ILogger<TasksController> logger)
    {
        _taskService = taskService;
        _logger = logger;
    }

    // GET /api/tasks
    [HttpGet]
    public ActionResult<IReadOnlyList<TaskItem>> GetAll()
    {
        return Ok(_taskService.GetAll());
    }

    // GET /api/tasks/1
    [HttpGet("{id:int}")]
    public ActionResult<TaskItem> GetById(int id)
    {
        var task = _taskService.GetById(id);
        return task is null ? NotFound(new { message = $"Task {id} not found." }) : Ok(task);
    }

    // POST /api/tasks
    [HttpPost]
    public ActionResult<TaskItem> Create([FromBody] CreateTaskRequest request)
    {
        var created = _taskService.Create(request.Title);
        _logger.LogInformation("Created task {TaskId}: {Title}", created.Id, created.Title);

        // Returns HTTP 201 Created with a Location header pointing to GetById
        return CreatedAtAction(nameof(GetById), new { id = created.Id }, created);
    }

    // PUT /api/tasks/1
    [HttpPut("{id:int}")]
    public ActionResult<TaskItem> Update(int id, [FromBody] UpdateTaskRequest request)
    {
        var updated = _taskService.Update(id, request.Title, request.IsCompleted);
        return updated is null ? NotFound(new { message = $"Task {id} not found." }) : Ok(updated);
    }

    // DELETE /api/tasks/1
    [HttpDelete("{id:int}")]
    public IActionResult Delete(int id)
    {
        bool deleted = _taskService.Delete(id);
        return deleted ? NoContent() : NotFound(new { message = $"Task {id} not found." });
    }
}

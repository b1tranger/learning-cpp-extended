using TaskApiDemo.Services;

var builder = WebApplication.CreateBuilder(args);

// 1. Register services into the Dependency Injection (DI) container.
builder.Services.AddControllers();
builder.Services.AddSingleton<ITaskService, InMemoryTaskService>();

var app = builder.Build();

// 2. Configure the HTTP request pipeline (Middleware).
// Custom lightweight request-logging middleware:
app.Use(async (context, next) =>
{
    var sw = System.Diagnostics.Stopwatch.StartNew();
    await next();
    sw.Stop();
    app.Logger.LogInformation(
        "{Method} {Path} -> {StatusCode} ({ElapsedMs} ms)",
        context.Request.Method,
        context.Request.Path,
        context.Response.StatusCode,
        sw.ElapsedMilliseconds);
});

// 3. Map endpoints.
// Minimal API style endpoint (great for simple routes like health checks):
app.MapGet("/health", () => Results.Ok(new { status = "healthy", utc = DateTime.UtcNow }));

// Controller-based endpoints (routes defined in Controllers/*.cs):
app.MapControllers();

app.Run();

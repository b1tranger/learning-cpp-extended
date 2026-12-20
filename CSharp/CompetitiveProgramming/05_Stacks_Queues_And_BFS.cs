namespace CompetitiveProgramming;

/// <summary>
/// Problem 5: Valid Parentheses (Stack) & Shortest Path in Unweighted Graph (BFS Queue)
///
/// C# Syntax Covered:
/// - Stack<T> (Push, Pop, TryPop, Peek)
/// - Queue<T> (Enqueue, Dequeue, Count)
/// - Switch expressions (pattern matching!)
/// - Adjacency list using List<int>[]
/// - Array.Fill(dist, -1)
/// </summary>
public static class Problem05_StacksQueuesAndBfs
{
    public static bool IsValidParentheses(string s)
    {
        var stack = new Stack<char>();

        foreach (char c in s)
        {
            if (c is '(' or '[' or '{') // C# pattern matching with 'is' and 'or'
            {
                stack.Push(c);
            }
            else
            {
                if (!stack.TryPop(out char open)) return false;

                bool matches = (open, c) switch
                {
                    ('(', ')') => true,
                    ('[', ']') => true,
                    ('{', '}') => true,
                    _ => false
                };

                if (!matches) return false;
            }
        }

        return stack.Count == 0;
    }

    public static int[] ShortestPathBfs(int n, (int u, int v)[] edges, int start)
    {
        // Initialize adjacency list: array of List<int>
        var adj = new List<int>[n];
        for (int i = 0; i < n; i++) adj[i] = [];

        foreach (var (u, v) in edges)
        {
            adj[u].Add(v);
            adj[v].Add(u);
        }

        int[] dist = new int[n];
        Array.Fill(dist, -1); // Like std::fill in C++
        dist[start] = 0;

        var queue = new Queue<int>();
        queue.Enqueue(start);

        while (queue.Count > 0)
        {
            int curr = queue.Dequeue();
            foreach (int next in adj[curr])
            {
                if (dist[next] == -1)
                {
                    dist[next] = dist[curr] + 1;
                    queue.Enqueue(next);
                }
            }
        }

        return dist;
    }

    public static void RunDemo()
    {
        Console.WriteLine("=== Problem 05: Stack, Pattern Matching & Graph BFS ===");
        string expr = "{[()]}";
        Console.WriteLine($"Is \"{expr}\" valid? {IsValidParentheses(expr)}");

        (int, int)[] edges = [(0, 1), (0, 2), (1, 3), (2, 3), (3, 4)];
        int[] distances = ShortestPathBfs(5, edges, start: 0);
        Console.WriteLine($"BFS shortest distances from node 0: [{string.Join(", ", distances)}]\n");
    }
}

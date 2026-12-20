namespace CompetitiveProgramming;

/// <summary>
/// Problem 1: Two Sum
/// Given an integer array nums and an integer target, return indices of the
/// two numbers such that they add up to target.
///
/// C# Syntax Covered:
/// - Namespaces & static methods
/// - var type inference (like C++ auto)
/// - Arrays (int[]) and .Length property
/// - Dictionary<TKey, TValue> (like C++ std::unordered_map)
/// - Tuples (int, int) and string interpolation $"..."
/// - Parsing input with Console.ReadLine(), Split(), int.Parse()
/// </summary>
public static class Problem01_TwoSum
{
    public static (int First, int Second) Solve(int[] nums, int target)
    {
        // Dictionary<K, V> is C#'s O(1) average hash map (like std::unordered_map in C++).
        // 'var' infers the type at compile time (strongly typed, just like C++ 'auto').
        var seen = new Dictionary<int, int>();

        for (int i = 0; i < nums.Length; i++)
        {
            int complement = target - nums[i];

            // TryGetValue avoids double lookup (better than ContainsKey + indexer).
            if (seen.TryGetValue(complement, out int prevIndex))
            {
                return (prevIndex, i);
            }

            // Indexer assignment adds or updates the key.
            seen[nums[i]] = i;
        }

        return (-1, -1);
    }

    // Example of how you'd read stdin in a real CP contest (e.g., Codeforces):
    public static void SolveFromStdIn()
    {
        // Read "n target" from first line
        string[] firstLine = (Console.ReadLine() ?? "").Split(' ', StringSplitOptions.RemoveEmptyEntries);
        int n = int.Parse(firstLine[0]);
        int target = int.Parse(firstLine[1]);

        // Read array of n integers from second line using LINQ Select + ToArray
        int[] nums = (Console.ReadLine() ?? "")
            .Split(' ', StringSplitOptions.RemoveEmptyEntries)
            .Select(int.Parse)
            .ToArray();

        var (a, b) = Solve(nums, target);
        Console.WriteLine($"{a} {b}");
    }

    public static void RunDemo()
    {
        Console.WriteLine("=== Problem 01: Two Sum ===");
        int[] nums = [2, 7, 11, 15]; // C# 12+ collection expression (like {2, 7, 11, 15})
        int target = 9;

        var (idx1, idx2) = Solve(nums, target);
        Console.WriteLine($"Input: [{string.Join(", ", nums)}], Target: {target}");
        Console.WriteLine($"Result indices: ({idx1}, {idx2})\n");
    }
}

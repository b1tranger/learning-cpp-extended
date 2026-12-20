namespace CompetitiveProgramming;

/// <summary>
/// Problem 6: Prefix Sums, LINQ & Fast I/O Patterns
///
/// C# Syntax Covered:
/// - LINQ (Where, Select, Sum, OrderByDescending) - declarative data pipelines
/// - Range slicing (arr[1..4])
/// - long (64-bit integer, equivalent to C++ long long)
/// - StreamReader / StreamWriter for fast CP I/O
/// </summary>
public static class Problem06_LinqAndModernCSharp
{
    // Range Sum Query using 64-bit prefix sums ('long' = 64-bit signed int)
    public static long[] BuildPrefixSums(int[] nums)
    {
        long[] prefix = new long[nums.Length + 1];
        for (int i = 0; i < nums.Length; i++)
        {
            prefix[i + 1] = prefix[i] + nums[i];
        }
        return prefix;
    }

    public static long RangeSum(long[] prefix, int left, int right)
        => prefix[right + 1] - prefix[left]; // Expression-bodied method (=>)

    public static void RunDemo()
    {
        Console.WriteLine("=== Problem 06: Prefix Sums, LINQ & Modern C# ===");
        int[] nums = [5, -2, 7, 1, 8, 3];
        long[] prefix = BuildPrefixSums(nums);
        Console.WriteLine($"Array: [{string.Join(", ", nums)}]");
        Console.WriteLine($"Sum of index [1..4]: {RangeSum(prefix, 1, 4)}");

        // LINQ: filter > 0, square them, sort descending
        var transformed = nums
            .Where(x => x > 0)
            .Select(x => x * x)
            .OrderByDescending(x => x)
            .ToList();

        Console.WriteLine($"Positive squares (desc): [{string.Join(", ", transformed)}]");

        // Array slicing with Ranges (..)
        int[] middleSlice = nums[1..4]; // indices 1, 2, 3 (end is exclusive)
        Console.WriteLine($"Slice nums[1..4]: [{string.Join(", ", middleSlice)}]\n");
    }
}

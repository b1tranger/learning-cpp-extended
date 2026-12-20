namespace CompetitiveProgramming;

/// <summary>
/// Problem 4: Custom Sorting (Merge Intervals) & Binary Search (Lower Bound)
///
/// C# Syntax Covered:
/// - record struct (lightweight value type with built-in equality & ToString)
/// - List<T>.Sort((a, b) => ...) with lambda expressions
/// - Math.Max / Math.Min
/// - Binary Search implementation (lower_bound equivalent)
/// </summary>
public static class Problem04_SortingAndBinarySearch
{
    // 'record struct' is great in CP: stack-allocated value type, clean syntax.
    public readonly record struct Interval(int Start, int End);

    public static List<Interval> MergeIntervals(List<Interval> intervals)
    {
        if (intervals.Count == 0) return [];

        // Sort by Start ascending, then End ascending using a lambda comparator
        intervals.Sort((a, b) =>
        {
            int cmp = a.Start.CompareTo(b.Start);
            return cmp != 0 ? cmp : a.End.CompareTo(b.End);
        });

        var merged = new List<Interval> { intervals[0] };

        for (int i = 1; i < intervals.Count; i++)
        {
            Interval last = merged[^1]; // ^1 means "last element" (Index from end!)
            Interval curr = intervals[i];

            if (curr.Start <= last.End)
            {
                // Replace last element with extended interval
                merged[^1] = new Interval(last.Start, Math.Max(last.End, curr.End));
            }
            else
            {
                merged.Add(curr);
            }
        }

        return merged;
    }

    // Equivalent to C++ std::lower_bound: first index i where arr[i] >= target
    public static int LowerBound(int[] sortedArr, int target)
    {
        int lo = 0, hi = sortedArr.Length;
        while (lo < hi)
        {
            int mid = lo + (hi - lo) / 2;
            if (sortedArr[mid] < target)
                lo = mid + 1;
            else
                hi = mid;
        }
        return lo;
    }

    public static void RunDemo()
    {
        Console.WriteLine("=== Problem 04: Sorting, Lambdas, Index (^1) & Binary Search ===");
        var intervals = new List<Interval>
        {
            new(1, 3), new(8, 10), new(2, 6), new(15, 18)
        };

        var merged = MergeIntervals(intervals);
        Console.WriteLine("Merged intervals: " + string.Join(", ", merged));

        int[] sorted = [1, 3, 3, 5, 8, 12];
        int target = 3;
        Console.WriteLine($"LowerBound({target}) in [{string.Join(", ", sorted)}] = index {LowerBound(sorted, target)}\n");
    }
}

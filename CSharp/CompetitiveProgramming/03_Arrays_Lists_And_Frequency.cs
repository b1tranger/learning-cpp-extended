namespace CompetitiveProgramming;

/// <summary>
/// Problem 3: Top K Frequent Elements & Deduplication
/// Finds the k most frequent elements in an array and unique elements.
///
/// C# Syntax Covered:
/// - List<T> (like C++ std::vector<T>)
/// - HashSet<T> (like C++ std::unordered_set<T>)
/// - foreach loop
/// - PriorityQueue<TElement, TPriority> (built into .NET 6+!)
/// - GetValueOrDefault on Dictionary
/// </summary>
public static class Problem03_FrequencyAndCollections
{
    public static List<int> TopKFrequent(int[] nums, int k)
    {
        var freq = new Dictionary<int, int>();
        foreach (int x in nums)
        {
            freq[x] = freq.GetValueOrDefault(x, 0) + 1;
        }

        // PriorityQueue<Element, Priority> is a min-heap by default in C#.
        var minHeap = new PriorityQueue<int, int>();
        foreach (var (num, count) in freq)
        {
            minHeap.Enqueue(num, count);
            if (minHeap.Count > k)
            {
                minHeap.Dequeue(); // removes smallest frequency
            }
        }

        var result = new List<int>(k);
        while (minHeap.Count > 0)
        {
            result.Add(minHeap.Dequeue());
        }

        result.Reverse();
        return result;
    }

    public static int CountUnique(int[] nums)
    {
        var uniqueSet = new HashSet<int>(nums);
        return uniqueSet.Count; // Note: .Count for Collections, .Length for Arrays!
    }

    public static void RunDemo()
    {
        Console.WriteLine("=== Problem 03: Collections (List, HashSet, PriorityQueue) ===");
        int[] nums = [1, 1, 1, 2, 2, 3, 4, 4, 4, 4];
        int k = 2;

        var topK = TopKFrequent(nums, k);
        Console.WriteLine($"Array: [{string.Join(", ", nums)}]");
        Console.WriteLine($"Unique count: {CountUnique(nums)}");
        Console.WriteLine($"Top {k} frequent: [{string.Join(", ", topK)}]\n");
    }
}

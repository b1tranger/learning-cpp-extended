using System.Text;

namespace CompetitiveProgramming;

/// <summary>
/// Problem 2: Valid Palindrome & String Compression
/// Checks if a string is a palindrome (ignoring non-alphanumeric chars & case),
/// and demonstrates Run-Length Encoding using StringBuilder.
///
/// C# Syntax Covered:
/// - string is immutable in C# (unlike C++ std::string!)
/// - StringBuilder for O(n) string construction
/// - char static helpers: char.IsLetterOrDigit, char.ToLowerInvariant
/// - Two-pointer technique & ternary operator
/// </summary>
public static class Problem02_StringsAndPalindrome
{
    public static bool IsPalindrome(string s)
    {
        int left = 0;
        int right = s.Length - 1;

        while (left < right)
        {
            if (!char.IsLetterOrDigit(s[left]))
            {
                left++;
                continue;
            }

            if (!char.IsLetterOrDigit(s[right]))
            {
                right--;
                continue;
            }

            if (char.ToLowerInvariant(s[left]) != char.ToLowerInvariant(s[right]))
            {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }

    // In C#, doing `ans += ch` in a loop is O(n^2) because strings are immutable.
    // Always use StringBuilder for building strings in loops!
    public static string CompressString(string s)
    {
        if (string.IsNullOrEmpty(s)) return s;

        var sb = new StringBuilder();
        int count = 1;

        for (int i = 1; i <= s.Length; i++)
        {
            if (i < s.Length && s[i] == s[i - 1])
            {
                count++;
            }
            else
            {
                sb.Append(s[i - 1]);
                if (count > 1) sb.Append(count);
                count = 1;
            }
        }

        return sb.ToString();
    }

    public static void RunDemo()
    {
        Console.WriteLine("=== Problem 02: Strings, Palindrome & StringBuilder ===");
        string phrase = "A man, a plan, a canal: Panama";
        Console.WriteLine($"Is \"{phrase}\" a palindrome? {IsPalindrome(phrase)}");

        string raw = "aaabbbccdaa";
        Console.WriteLine($"Compressed \"{raw}\" -> \"{CompressString(raw)}\"\n");
    }
}

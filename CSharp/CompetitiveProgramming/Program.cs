using CompetitiveProgramming;

Console.WriteLine("C# Competitive Programming Syntax & Problem Runner\n");

int? choice = args.Length > 0 && int.TryParse(args[0], out int parsed) ? parsed : null;

switch (choice)
{
    case 1: Problem01_TwoSum.RunDemo(); break;
    case 2: Problem02_StringsAndPalindrome.RunDemo(); break;
    case 3: Problem03_FrequencyAndCollections.RunDemo(); break;
    case 4: Problem04_SortingAndBinarySearch.RunDemo(); break;
    case 5: Problem05_StacksQueuesAndBfs.RunDemo(); break;
    case 6: Problem06_LinqAndModernCSharp.RunDemo(); break;
    default:
        Problem01_TwoSum.RunDemo();
        Problem02_StringsAndPalindrome.RunDemo();
        Problem03_FrequencyAndCollections.RunDemo();
        Problem04_SortingAndBinarySearch.RunDemo();
        Problem05_StacksQueuesAndBfs.RunDemo();
        Problem06_LinqAndModernCSharp.RunDemo();
        break;
}

# C# Competitive Programming & Syntax Guide

A collection of classic programming problems solved in C# (.NET 10), designed for developers coming from C/C++.

## Quick C++ to C# Cheat Sheet

| Concept | C++ | C# |
|---|---|---|
| Dynamic array | `std::vector<T>` | `List<T>` |
| Hash map | `std::unordered_map<K, V>` | `Dictionary<K, V>` |
| Hash set | `std::unordered_set<T>` | `HashSet<T>` |
| Heap / Priority Queue | `std::priority_queue<T>` | `PriorityQueue<TElement, TPriority>` (min-heap) |
| Stack / Queue | `std::stack<T>`, `std::queue<T>` | `Stack<T>`, `Queue<T>` |
| 64-bit integer | `long long` | `long` |
| Mutable string building | `std::string` (`+=`) | `StringBuilder` (`string` is immutable!) |
| Type inference | `auto` | `var` |

## Running the Examples

Run all problem demos:
```powershell
dotnet run
```

Run a specific problem (1 to 6):
```powershell
dotnet run -- 1
```

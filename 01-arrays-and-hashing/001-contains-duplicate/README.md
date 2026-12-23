# 001 · Contains Duplicate 🔍

**Easy · Arrays & Hashing** · [Problem on NeetCode](https://neetcode.io/problems/duplicate-integer/question?list=neetcode150)

> Given a list of integers, return `true` if any value appears more than once.

**Try it yourself for 10 minutes before reading on.**

## The idea
Imagine checking guests at a door. How do you know someone has already entered?

| Approach | How you check | Time | Extra space |
|---|---|---|---|
| Brute force | Compare each guest with every other | O(n²) | O(1) |
| Sorting | Line them up by name, check neighbours | O(n log n) | Copy: O(n), plus sorting overhead |
| Hash set ✅ | Keep a guest book | O(n) average | O(n) |

## How to choose the approach

- **Brute force:** Compare every pair. O(n²) time and O(1) space.
  Useful for small inputs or when extra memory is restricted.

- **Sorting:** Sort the array and compare adjacent elements.
  O(n log n) time.
  - In-place sorting: typically O(log n) auxiliary space;
    modifies the original array.
  - Sorting a copy: O(n) extra space; preserves the original array.

- **Hash set (optimal average time):** Use `unordered_set` to track
  previously seen elements. O(n) average time and O(n) space.
  Best choice when fast duplicate detection is required and
  additional memory is available.

- **Already sorted input:** Compare adjacent elements directly.
  O(n) time and O(1) extra space. No sorting required.

### Important trade-off

If the input must remain unchanged:
- With sufficient memory: prefer `unordered_set` for O(n)
  average time.
- With limited memory: brute force provides O(1) extra space
  at the cost of O(n²) time.
- If O(n) extra memory is acceptable: sorting a copy is another
  option, taking O(n log n) time.

> If the input must remain unchanged and memory is limited, discuss the trade-off: hashing uses O(n) extra memory, while sorting a copy also needs O(n) memory. Sorting in place changes the input.

## Dry run (hash set) on `[1, 2, 3, 3]`

| Read | Set before | `insert(num).second` | Action |
|---|---|---|---|
| 1 | {} | `true` | Insert 1 |
| 2 | {1} | `true` | Insert 2 |
| 3 | {1, 2} | `true` | Insert 3 |
| 3 | {1, 2, 3} | `false` | **Duplicate: return true** |

## Optimal solution (LeetCode / NeetCode format)

```cpp
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen;

        for (int num : nums) {
            if (!seen.insert(num).second) {
                return true;
            }
        }

        return false;
    }
};
```

`seen.insert(num)` tries to add the number. Its returned pair has a Boolean `.second`: `true` when the number was newly inserted, `false` when it already existed. The `!` reverses that result, so a duplicate makes the `if` condition true. **`.second` is a member, not a function:** write `.second`, not `.second()`.

The code above uses the platform's standard `vector` and `unordered_set` names. For standalone compilation, include `<vector>` and `<unordered_set>` and either use `std::` prefixes or a `using` declaration.

## C++ lessons

- `insert()` returns a pair; `.second` tells you whether insertion succeeded. This combines checking and inserting rather than calling `count()` and then `insert()`.
- `reserve(n)` can reduce rehashing but is optional. It may allocate more memory up front.
- `const std::vector<int>&` avoids copying when the function only reads the vector. The sorting implementation in `solution.cpp` takes its input by value to avoid changing the caller's data.
- `std::adjacent_find` finds the first adjacent equal pair; after sorting, duplicates become neighbours.
- The hash-set approach is **O(n) on average**, not guaranteed O(n) in pathological collision cases.

## Edge cases

- `[]` → `false` (empty input)
- `[7]` → `false` (one element)
- `[1, 2, 3, 4]` → `false` (all unique)
- `[1, 2, 3, 1]` → `true` (duplicate not adjacent)
- `[-1, 0, -1]` → `true` (negative numbers work too)

## Interview explanation (30 seconds)

> Brute force compares every pair in O(n²) time. Sorting brings duplicates together, giving O(n log n) time. For better average performance, I use an `unordered_set` to track seen values. If insertion fails, the value is already present, so I return `true`. If every insertion succeeds, I return `false`. This takes O(n) average time and O(n) extra space.

## Interview follow-ups

Explore all [68 interview follow-up questions](CONTAINS_DUPLICATE_INTERVIEW_QUESTIONS.md).

## Run it

```bash
g++ -std=c++20 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
```

The command compiles and runs the local test harness in `solution.cpp`. For an online-judge submission, use the `Solution` class without `main()`.

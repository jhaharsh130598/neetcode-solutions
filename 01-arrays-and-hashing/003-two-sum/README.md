# 003 · Two Sum 🎯

**Easy · Arrays & Hashing** · [Problem on NeetCode](https://neetcode.io/problems/two-integer-sum/question?list=neetcode150)

> Given `nums` and `target`, return the indices of two **different** elements whose sum equals `target`. Assume exactly one solution exists in the standard problem.

**Try it yourself for 10 minutes before reading on.**

## The idea

Think of shopping for two items with a fixed budget. For each price `x`, the missing amount is `target - x`. Can you quickly find an item you've already seen with that price?

| Approach | How you check | Time | Extra space |
|---|---|---|---|
| Brute force | Compare every pair | O(n²) | O(1) |
| Sorting + Two Pointers | Sort `(value, original index)` pairs and move pointers | O(n log n) | O(n) |
| One-pass hash map ✅ | Remember each number's index and look up its complement | O(n) average | O(n) |

## How to choose the approach

- **Brute force:** Simple and constant auxiliary memory; try every pair using `j = i + 1`.
- **Sorting + two pointers:** Useful when exploring the two-pointer pattern. Preserve original indices because sorting changes element positions. When sum is too small, move `left`; when too large, move `right`.
- **Hash map (optimal average time):** Use `unordered_map<int,int>` with **number → index**. For each number, look for `target - number` **before** inserting the current number. This prevents using one element twice.

### Important trade-off

Hashing gives O(n) **average** time, not a worst-case guarantee. Sorting is O(n log n) and requires O(n) space here to preserve original indices. Returning indices in ascending order is optional for the standard Two Sum problem but makes local tests deterministic.

## Dry run (hash map) on `[3, 2, 4]`, target `6`

| Index | Number | Complement | Map before | Action |
|---|---:|---:|---|---|
| 0 | 3 | 3 | `{}` | Insert `3 → 0` |
| 1 | 2 | 4 | `{3:0}` | Insert `2 → 1` |
| 2 | 4 | 2 | `{3:0, 2:1}` | Found `2` at index 1; return `{1,2}` |

## Optimal solution (LeetCode / NeetCode format)

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;

        for (int i = 0; i < static_cast<int>(nums.size()); i++) {
            long long complement = static_cast<long long>(target) - nums[i];
            if (complement >= -2147483648LL && complement <= 2147483647LL) {
                int needed = static_cast<int>(complement);
                if (seen.contains(needed)) {
                    return {seen.at(needed), i};
                }
            }

            seen[nums[i]] = i;
        }

        return {};
    }
};
```

This C++20 version uses a `long long` intermediate to avoid signed overflow when computing the complement. It assumes vector indices fit in `int`, as they do under typical LeetCode constraints.

- `seen.contains(needed)` checks whether a **number** exists (C++20).
- `seen.at(needed)` retrieves the previously stored **index**.
- `seen[nums[i]] = i` remembers the current number if no match was found.
- `contains()` followed by `at()` performs two lookups. For performance-sensitive code, `auto it = seen.find(needed)` and `it->second` perform one lookup. The standalone `solution.cpp` deliberately uses `find()` for that reason.

## C++ lessons

- `pair<int,int>` can preserve `{value, originalIndex}` during sorting; `.first` is the value and `.second` the index.
- `sort()` on pairs sorts by `.first`, then `.second` for ties.
- C++20 `contains()` returns a `bool`; `find()` returns an iterator or `end()` if no key matches.
- Check the complement before insertion to avoid returning the same index twice.
- `nums.size()` returns an unsigned type; use compatible index types or an explicit conversion when appropriate.

## Edge cases

- `[3,3]`, target `6` → `{0,1}` (equal values, distinct indices)
- `[-1,-2,-3,-4,-5]`, target `-8` → `{2,4}`
- `[3,2,4]`, target `6` → `{1,2}`
- `[]` or `[7]` → `{}` in the local test harness (outside the standard exactly-one-solution guarantee)

## Interview explanation (30 seconds)

> Brute force checks every pair in O(n²) time. Sorting with two pointers improves this to O(n log n), but I must retain original indices. The optimal average-time approach uses a hash map storing number-to-index pairs. For each number, I compute its complement, check whether it was previously seen, and return both indices if found. Otherwise, I insert the current number. This takes O(n) average time and O(n) space.

## Interview follow-ups

Practice the [Two Sum interview follow-up questions](TWO_SUM_INTERVIEW_QUESTIONS.md) without looking at the answers.

## Run it

```bash
g++ -std=c++20 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
```

`solution.cpp` includes brute force, sorting + two pointers, the one-pass hash map, and local tests. For online submission, use only the required `Solution` method without `main()`.

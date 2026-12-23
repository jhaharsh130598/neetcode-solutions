# 002 · Valid Anagram 🔤

**Easy · Arrays & Hashing** · [Problem on NeetCode](https://neetcode.io/problems/is-anagram/question?list=neetcode150)

> Given two strings `s` and `t`, return `true` if they contain exactly the same characters with the same frequencies, regardless of order.

**Try it yourself for 10 minutes before reading on.**

## The idea

Imagine two bags of letter tiles. They are anagrams if you can match every tile from one bag with exactly one tile from the other.

| Approach | How you check | Time | Extra space |
|---|---|---|---|
| Brute force | Find each letter in `t` and remove one match | O(n²) | O(n) for a copy of `t` |
| Sorting | Sort both strings and compare | O(n log n) | Copies: O(n), plus sorting overhead |
| Hash map | Count each letter with `unordered_map` | O(n) average | O(k) for distinct characters |
| Frequency array ✅ | Keep 26 counters for lowercase letters | O(n) | O(1) |

Here, `n` is the string length (after checking both lengths are equal) and `k` is the number of distinct characters.

## How to choose the approach

- **Brute force:** For each character in `s`, find and erase one matching occurrence in a copy of `t`. Easy to understand, but O(n²) time and O(n) extra space.
- **Sorting:** Sort both strings and compare. O(n log n) time. Sorting copies preserves the original inputs but needs O(n) extra space.
- **Hash map:** Use `unordered_map<char, int>` to track frequencies. O(n) average time and O(k) extra space. Useful when characters are not limited to lowercase `a`–`z`.
- **Frequency array (optimal for this problem):** Since the input contains lowercase English letters, use `int count[26]`. O(n) time and O(1) extra space.

### Important trade-off

A frequency array uses direct indexing, **not hashing**. It is optimal for a fixed alphabet like lowercase `a`–`z`. For a broader character set, use a hash map or adapt the frequency array to the known alphabet. Always check string lengths first.

## Dry run (frequency array) on `s = "aab"`, `t = "aba"`

| Step | Count of `a` | Count of `b` | Action |
|---|---:|---:|---|
| Start | 0 | 0 | Initialize 26 counters |
| Read `s = "aab"` | 2 | 1 | Increment for each character in `s` |
| Read `t = "aba"` | 0 | 0 | Decrement for each character in `t` |
| Check counts | 0 | 0 | **All counts zero: return true** |

For `s = "aab"` and `t = "abb"`, the final counts are `a: +1`, `b: -1`, so return `false`.

## Optimal solution (LeetCode / NeetCode format)

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }

        int count[26] = {0};

        for (char c : s) {
            count[c - 'a']++;
        }

        for (char c : t) {
            count[c - 'a']--;
        }

        for (int frequency : count) {
            if (frequency != 0) {
                return false;
            }
        }

        return true;
    }
};
```

`count[c - 'a']` converts a lowercase character to an array index: `'a'` maps to `0`, `'b'` to `1`, and `'z'` to `25`. We increment counts for `s`, decrement for `t`, and check that every count is zero. This solution assumes lowercase English letters.

For standalone compilation, include `<string>` and use `std::string` (or a suitable `using` declaration).

## C++ lessons

- `string::size()` takes O(1) time, so reject unequal lengths immediately.
- `string::find(c)` searches for a character; `string::npos` means not found.
- `string::erase(pos, 1)` removes one character and may shift the remaining characters, taking O(n).
- Passing a `string` by value creates a copy; `const string&` avoids a copy when the string is only read.
- `unordered_map<char, int>` stores character frequencies using hashing; `int count[26]` uses direct indexing.
- The fixed array contains exactly 26 integers, so its auxiliary space is O(1).

## Edge cases

- `""`, `""` → `true` (both empty)
- `"a"`, `""` → `false` (different lengths)
- `"anagram"`, `"nagaram"` → `true`
- `"rat"`, `"car"` → `false`
- `"aab"`, `"abb"` → `false` (different frequencies)
- `"abc"`, `"bca"` → `true` (different order)

## Interview explanation (30 seconds)

> Brute force searches and removes one matching character at a time, taking O(n²). Sorting both strings improves this to O(n log n). A hash map counts frequencies in O(n) average time. Since this problem uses only lowercase English letters, I use a fixed array of 26 counters. I increment for `s`, decrement for `t`, and return `true` only when all counts are zero. This takes O(n) time and O(1) extra space.

## Interview follow-ups

Explore all **[75 Valid Anagram interview follow-up questions](VALID_ANAGRAM_INTERVIEW_QUESTIONS.md)**, from fundamentals to SDE-2/SDE-3 scenarios. Try them before checking your locally stored answer key.

## Run it

```bash
g++ -std=c++20 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
```

The command compiles and runs the local test harness in `solution.cpp`. For an online-judge submission, use only the `Solution` class without `main()`.

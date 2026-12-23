# 004 · Group Anagrams 🧩

**Medium · Arrays & Hashing** · [Problem on NeetCode](https://neetcode.io/problems/anagram-groups/question?list=neetcode150)

> Group strings that are anagrams of one another. Group order and word order within each group do not matter.

**Try it yourself for 10 minutes before reading on.**

## The idea

Imagine sorting letter tiles into boxes. Words go into the same box when their character counts match, regardless of order.

| Approach | How you check | Time | Extra space |
|---|---|---|---|
| Brute force | Compare each ungrouped word to a representative | O(n²k) | O(n) flags, excluding output |
| Sorting keys | Sort each word and group identical keys | O(nk log(k+1)) expected | O(nk) |
| Frequency signature ✅ | Count 26 letters, serialize counts, group by key | O(n(k + 26 log(k+1))) expected | O(nk) |

`n` = number of words; `k` = maximum word length. The frequency approach assumes lowercase English letters. Output storage is O(nk); exact decimal signature creation has an O(26 log(k+1)) term.

## How to choose the approach

- **Brute force:** Reuse `isAnagram()` to compare strings, and track assigned words using `vector<bool> grouped`. Simple but quadratic in word count.
- **Sorting keys:** `unordered_map<string, vector<string>>` maps each sorted word to its original strings. Straightforward and robust for byte-wise character matching.
- **Frequency signature:** Count `a`–`z` in O(k), build an unambiguous key, and group originals. Avoids sorting, but needs the fixed-alphabet assumption.

### Important trade-off

`unordered_map<int[26], ...>` is not a suitable standard hash-map key. Use a serialized string signature, or `std::array<int,26>` with a custom hash. The string-key approach is easier to explain during interviews.

## Dry run (frequency signature)

| Word | Relevant frequencies | Group key equivalence |
|---|---|---|
| `eat` | a=1, e=1, t=1 | Same as `tea`, `ate` |
| `tea` | a=1, e=1, t=1 | Same as `eat`, `ate` |
| `tan` | a=1, n=1, t=1 | Same as `nat` |
| `ate` | a=1, e=1, t=1 | Same as `eat`, `tea` |
| `nat` | a=1, n=1, t=1 | Same as `tan` |
| `bat` | a=1, b=1, t=1 | Its own group |

## Optimal solution (LeetCode / NeetCode format)

```cpp
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (const string& s : strs) {
            int count[26] = {0};
            for (char c : s) {
                count[c - 'a']++;
            }

            string key;
            for (int frequency : count) {
                key += to_string(frequency) + "#";
            }
            groups[key].push_back(s);
        }

        vector<vector<string>> result;
        for (const auto& entry : groups) {
            result.push_back(entry.second);
        }
        return result;
    }
};
```

Each key represents the complete 26-character frequency vector. The `#` separator prevents different frequency sequences from producing the same key. `groups[key].push_back(s)` stores the **original**, not sorted, word.

## C++ lessons

- `const string&` avoids an unnecessary copy during iteration.
- `unordered_map<string, vector<string>>` maps a signature to a group.
- `operator[]` creates an empty vector for a new key.
- `std::array<int,26>` is a convenient fixed-size alternative to `int count[26]`.
- `unordered_map` does not guarantee group order.

## Edge cases

- `[]` → `[]`
- `[""]` → `[[""]]`
- `["", "b", "", "bb", "b"]` → groups `["", ""]`, `["b", "b"]`, `["bb"]`
- `["aab", "aba", "abb"]` → `["aab", "aba"]`, `["abb"]`

## Interview explanation (30 seconds)

> Brute force compares strings against group representatives in O(n²k). Sorting each word gives a canonical key and takes O(nk log k) expected time. Since inputs contain lowercase English letters, I instead count 26 frequencies per word and serialize them with separators. Equal signatures imply equal character frequencies, so I group original strings in an unordered map. The result uses O(nk) storage including output, with expected linear scanning work in the total input size plus signature construction.

## Interview follow-ups

Practice the [Group Anagrams interview questions](GROUP_ANAGRAMS_INTERVIEW_QUESTIONS.md) before consulting any private answer key.

## Run it

```bash
g++ -std=c++20 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
```

The local test harness compares normalized groups from all three approaches. For online submission, keep only `Solution::groupAnagrams()` without `main()`.

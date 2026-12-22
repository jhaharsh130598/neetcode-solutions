# Valid Anagram: C++ Interview Follow-up Question Bank

**NeetCode / Arrays & Hashing | Easy → Advanced | C++17+**

A companion to `002-valid-anagram/solution.cpp`. Questions progress from brute force to sorting, hash maps, and the optimal fixed-frequency array, then extend to SDE-2/SDE-3 scenarios. This is intentionally **question-first**, without answers.

## How to use

1. Solve Valid Anagram independently before attempting the follow-ups.
2. Explain correctness, complexity, memory, constraints, and edge cases aloud.
3. Code the challenges and mark each completed question with `[x]`.
4. Unless specified otherwise, assume strings contain lowercase English letters `a`–`z`; explicitly reconsider that assumption for broader alphabets.
5. Let `n` denote string length (when equal), and `k` the number of distinct characters.

## 0. Base problem and approach selection

- [ ] **Q01.** State Valid Anagram precisely. Must character counts match, or only the set of characters?
- [ ] **Q02.** What should happen for two empty strings, unequal lengths, and equal-length strings with different frequencies?
- [ ] **Q03.** Explain the brute-force `find()` + `erase()` solution. Why erase only one occurrence?
- [ ] **Q04.** Derive the time and extra-space complexity of `find()` + `erase()`; include the copy of `t`.
- [ ] **Q05.** Explain sorting both strings. Why does equality after sorting prove they are anagrams?
- [ ] **Q06.** Compare brute force, sorting, hash-map counting, and a 26-element frequency array.
- [ ] **Q07.** How do constraints on alphabet, string length, memory, and input mutation change your approach?
- [ ] **Q08.** What is the difference between an anagram, a permutation, and two strings with the same unique-character set?

## 1. C++ strings and sorting

- [ ] **Q09.** What does `std::string::find(c)` return when `c` is absent? What is `std::string::npos`?
- [ ] **Q10.** What exactly does `t.erase(pos, 1)` do? Why can it cost O(n)?
- [ ] **Q11.** Why is `bool bruteForce(const string& s, string t)` a useful signature?
- [ ] **Q12.** What does passing both strings by value cost in the sorting approach?
- [ ] **Q13.** What does `std::sort(s.begin(), s.end())` compare by default for `char` values?
- [ ] **Q14.** What are the time and typical auxiliary-stack complexities of `std::sort`?
- [ ] **Q15.** Can you compare sorted strings using `s == t`? What does string equality check?
- [ ] **Q16.** How would you preserve the original strings if the function accepted references?
- [ ] **Q17.** What happens with uppercase letters, spaces, punctuation, or UTF-8 text in a byte-wise sorting approach?

## 2. Hash maps and frequency counting

- [ ] **Q18.** Explain `unordered_map<char, int> count`. What do the key and value represent?
- [ ] **Q19.** What does `count[c]++` do when `c` is not already in the map?
- [ ] **Q20.** Why does incrementing for `s` and decrementing for `t` work?
- [ ] **Q21.** Dry-run `s="aab"`, `t="abb"` and show the final map values.
- [ ] **Q22.** What do `.first` and `.second` represent when iterating over an `unordered_map` entry?
- [ ] **Q23.** How is map-entry `.second` different from the Boolean `.second` returned by `unordered_set::insert()`?
- [ ] **Q24.** What are average and pathological worst-case complexities for unordered-map operations?
- [ ] **Q25.** What is a hash collision? Why does it not mean two different characters are equal?
- [ ] **Q26.** When would `std::map<char,int>` be preferable to `std::unordered_map<char,int>`?
- [ ] **Q27.** What does O(k) map space mean when k is the number of distinct characters?

## 3. Frequency array: optimal fixed-alphabet approach

- [ ] **Q28.** Why is `int count[26] = {0};` sufficient for lowercase English letters?
- [ ] **Q29.** Explain `c - 'a'`. What indices do `a`, `m`, and `z` produce?
- [ ] **Q30.** Why must the lowercase-letter assumption be checked before using `count[c - 'a']`?
- [ ] **Q31.** Dry-run `s="anagram"`, `t="nagaram"` using the nonzero counts after each pass.
- [ ] **Q32.** Why do all final frequencies equal zero exactly when the strings are anagrams?
- [ ] **Q33.** Can you combine the increment and decrement loops using one index? What are the trade-offs?
- [ ] **Q34.** Why is the frequency-array time O(n) and auxiliary space O(1)?
- [ ] **Q35.** What changes if the alphabet is all 256 possible byte values? How would you index safely?
- [ ] **Q36.** How would you handle arbitrary Unicode code points instead of lowercase ASCII letters?
- [ ] **Q37.** What would happen if you used an unsigned frequency type and decremented below zero?

## 4. Correctness, constraints, and edge cases

- [ ] **Q38.** Explain why checking lengths first is a necessary early rejection but not a complete solution.
- [ ] **Q39.** Test `""/""`, `"a"/""`, `"a"/"a"`, and `"ab"/"aa"`. Give expected outputs.
- [ ] **Q40.** Why are `"aab"` and `"abb"` not anagrams despite sharing the same unique letters?
- [ ] **Q41.** Do `"abc"` and `"cba"` qualify? Does relative order matter?
- [ ] **Q42.** Should `"Listen"` and `"silent"` count as anagrams? Which problem assumptions decide?
- [ ] **Q43.** How do whitespace and punctuation affect results if they are treated as characters?
- [ ] **Q44.** If the problem allows n up to 100,000, why is O(n²) usually undesirable?
- [ ] **Q45.** What are the best-case, typical, and worst-case costs of each approach, including early exits?
- [ ] **Q46.** How would you prove the frequency-array algorithm using a loop invariant?
- [ ] **Q47.** What integer-overflow considerations arise for extremely long strings and `int` counters?

## 5. Coding variations

- [ ] **Q48.** Implement `bool isAnagram(string s, string t)` using only sorting.
- [ ] **Q49.** Implement `bool isAnagram(const string& s, const string& t)` using `unordered_map<char,int>`.
- [ ] **Q50.** Implement the 26-counter optimal solution from memory without looking at notes.
- [ ] **Q51.** Modify the solution to ignore case for ASCII letters. Which conversions must be handled safely?
- [ ] **Q52.** Modify the solution to ignore spaces and punctuation. How does this change length checking?
- [ ] **Q53.** Return the first character whose frequency differs, or an optional result if none differs.
- [ ] **Q54.** Implement a function that returns a frequency-difference report rather than a Boolean.
- [ ] **Q55.** Determine whether two strings are k-anagrams, where at most k character replacements in one string are allowed.
- [ ] **Q56.** Find the minimum number of replacements needed to make equal-length strings anagrams.
- [ ] **Q57.** Given many queries against one fixed string, how could preprocessing improve repeated checks?

## 6. Related NeetCode patterns

- [ ] **Q58.** How would you group a list of strings into anagram groups using a canonical sorted key?
- [ ] **Q59.** How would you group anagrams using a 26-count signature instead of sorting?
- [ ] **Q60.** Compare grouping-anagram key construction costs for sorting and frequency signatures.
- [ ] **Q61.** How would you check whether a string contains any permutation of a pattern as a substring?
- [ ] **Q62.** Why does permutation-in-string typically require a sliding window?
- [ ] **Q63.** How do you maintain character counts while a fixed-length window moves?
- [ ] **Q64.** How would you find all starting indices of anagrams of a pattern in a longer string?
- [ ] **Q65.** What changes if the pattern is empty or longer than the text?

## 7. Advanced SDE-2/SDE-3 and production follow-ups

- [ ] **Q66.** How would you validate a fixed-alphabet API so unexpected characters cannot cause out-of-bounds access?
- [ ] **Q67.** How do locale, Unicode normalization, and grapheme clusters complicate the meaning of anagram?
- [ ] **Q68.** If strings are extremely large, how would you process them incrementally without keeping full copies?
- [ ] **Q69.** What trade-offs arise when frequency counts are updated concurrently by multiple threads?
- [ ] **Q70.** How would you benchmark sorting, hash maps, and fixed arrays for different lengths and alphabet sizes?
- [ ] **Q71.** How could cache locality and allocation overhead make a 26-element array faster than an unordered map?
- [ ] **Q72.** What tests would you write for randomized anagrams and deliberately non-anagram pairs?
- [ ] **Q73.** How would you use a reference implementation and property-based tests to check correctness?
- [ ] **Q74.** What changes if strings are distributed across devices and only compact frequency summaries can be exchanged?
- [ ] **Q75.** How would you document the exact character-encoding and normalization contract for a production anagram API?

## 8. Self-review checklist

- [ ] I can explain all four approaches from brute force to optimal.
- [ ] I can derive time and auxiliary space, including copies and sorting overhead.
- [ ] I understand `find()`, `npos`, `erase()`, `unordered_map`, and `count[c - 'a']`.
- [ ] I distinguish average hash-table complexity from worst-case guarantees.
- [ ] I validate the alphabet assumption before direct array indexing.
- [ ] I test empty, unequal-length, repeated-letter, and rearranged strings.
- [ ] I can implement the optimal solution without notes.
- [ ] I can explain the algorithm in 30–60 seconds.
- [ ] My code compiles with `g++ -std=c++17 -O2 -Wall -Wextra`.

## Suggested practice order

1. **Foundations:** Q01–Q08
2. **C++ strings:** Q09–Q17
3. **Hash maps:** Q18–Q27
4. **Frequency arrays:** Q28–Q37
5. **Correctness:** Q38–Q47
6. **Coding variations:** Q48–Q57
7. **Related patterns:** Q58–Q65
8. **Advanced:** Q66–Q75

> **Repository note:** Keep this as a question bank rather than an answer key. Store implementations and tests in `solution.cpp` and the optimal revision snippet in `README.md`.

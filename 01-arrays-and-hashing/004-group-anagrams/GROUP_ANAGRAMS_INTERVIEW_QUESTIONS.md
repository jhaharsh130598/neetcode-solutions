# Group Anagrams: C++20 Interview Follow-up Question Bank

**NeetCode / Arrays & Hashing | Easy → Advanced | SDE-2/SDE-3**

A question-first companion to **004 · Group Anagrams**. Answers intentionally excluded.

## How to use

1. Solve the base problem before attempting follow-ups.
2. Explain time, space, correctness, and edge cases.
3. Mark completed questions with `[x]`.
4. Assume lowercase English letters unless otherwise specified.


## 0. Problem and brute force

- [ ] **Q01.** Define anagrams and explain why character frequency matters.
- [ ] **Q02.** What should happen for empty input and empty strings?
- [ ] **Q03.** How can you group words using the Valid Anagram checker?
- [ ] **Q04.** Why do you need a grouped/visited flag per input word?
- [ ] **Q05.** Derive brute-force O(n²k) time.
- [ ] **Q06.** How do you prevent the same word from being assigned twice?

## 1. Sorting signatures

- [ ] **Q07.** What canonical key does `eat`, `tea`, and `ate` produce?
- [ ] **Q08.** Why is sorting each word sufficient for grouping?
- [ ] **Q09.** What are the key and value types of the hash map?
- [ ] **Q10.** Why preserve the original string rather than store the sorted key?
- [ ] **Q11.** Derive expected O(nk log(k+1)) time.
- [ ] **Q12.** Does `unordered_map` guarantee output group order?
- [ ] **Q13.** How do repeated identical words affect the groups?

## 2. Frequency signatures

- [ ] **Q14.** Why is a 26-counter array sufficient?
- [ ] **Q15.** Explain `count[c - 'a']++`.
- [ ] **Q16.** Why is a raw `int[26]` unsuitable as an unordered_map key?
- [ ] **Q17.** What does `std::array<int,26>` change?
- [ ] **Q18.** Why do separators matter when serializing counts?
- [ ] **Q19.** Dry-run `eat`, `tea`, `tan`, `nat`.
- [ ] **Q20.** What key does an empty string produce?
- [ ] **Q21.** What is the complexity of converting counts to decimal strings?
- [ ] **Q22.** Compare sorting and frequency signatures for short and long words.
- [ ] **Q23.** What breaks if uppercase or Unicode characters are allowed?

## 3. C++ and correctness

- [ ] **Q24.** What does `groups[key].push_back(s)` do for a new key?
- [ ] **Q25.** Why use `const string& s` instead of `string s`?
- [ ] **Q26.** Explain `entry.first` and `entry.second`.
- [ ] **Q27.** Why is group order arbitrary?
- [ ] **Q28.** How should a test compare groups without relying on order?
- [ ] **Q29.** How much space is needed for the map and output?
- [ ] **Q30.** Can two different frequency vectors create the same separated signature?
- [ ] **Q31.** What are pathological hash-map worst cases?

## 4. Coding follow-ups

- [ ] **Q32.** Implement the brute-force grouping solution.
- [ ] **Q33.** Implement sorting-key grouping from memory.
- [ ] **Q34.** Implement frequency-signature grouping from memory.
- [ ] **Q35.** Implement a custom hash for `std::array<int,26>`.
- [ ] **Q36.** Support mixed-case ASCII with case sensitivity.
- [ ] **Q37.** Group Unicode strings with a defined normalization policy.
- [ ] **Q38.** Find the largest anagram group.
- [ ] **Q39.** Return only groups containing at least two strings.

## 5. Advanced design

- [ ] **Q40.** How would you group millions of words with limited RAM?
- [ ] **Q41.** How could sorting/grouping be parallelized safely?
- [ ] **Q42.** How would you stream groups incrementally?
- [ ] **Q43.** How would you benchmark sorting keys versus frequency signatures?
- [ ] **Q44.** What unit and property-based tests would you add?
- [ ] **Q45.** What are the trade-offs between `std::map` and `unordered_map` for deterministic output?

## Self-review checklist

- [ ] I can explain brute force, sorting, and frequency signatures.
- [ ] I can implement the optimal solution independently.
- [ ] I handle empty strings and repeated words.
- [ ] I compare output groups without relying on order.
- [ ] I can justify time and space complexity.

> Keep answers locally outside the public GitHub repository.

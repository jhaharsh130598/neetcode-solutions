# Contains Duplicate: C++ Interview Follow-up Question Bank

**NeetCode / Arrays & Hashing | Easy → Advanced | C++17+**

A companion to a GitHub solution for **Contains Duplicate**. This question bank includes the questions from a progressive mock interview and additional follow-ups for SDE-2/SDE-3 preparation. It is intentionally **question-first** so readers can practice without spoilers.

## How to use

1. Solve the base problem before reading the follow-ups.
2. For each question, explain your choice, complexity (best/average/worst where relevant), memory use, and edge cases.
3. Write and test code for coding challenges. Mark completed items with `[x]`.
4. Assume arbitrary signed 32-bit integers unless a question specifies otherwise. `n` is the input length, `u` the number of distinct values, and `k` the window size.

## 0. Base problem and approach selection

- [ ] **Q01.** State the Contains Duplicate problem precisely. What does `true` mean? What should an empty or single-element array return?
- [ ] **Q02.** Explain a brute-force nested-loop approach. Why does the inner loop start at `i + 1`? Give time and auxiliary-space bounds.
- [ ] **Q03.** Explain the sort-and-scan approach. Why are equal values adjacent after sorting? Give time and auxiliary-space bounds for `std::sort`.
- [ ] **Q04.** Explain a hash-set approach. Why can it stop at the first repeated value? Give expected time, pathological worst-case time, and space bounds.
- [ ] **Q05.** Compare brute force, sorting, and hashing when (a) input can be modified, (b) input must be preserved, (c) extra memory is restricted.
- [ ] **Q06.** How do array length and the integer value range affect the choice between a frequency array, bitset, sorting, and hashing?

## 1. STL container choice (mock interview)

- [ ] **Q07.** Given `{4,7,2,9,4}`, why choose `std::unordered_set<int>` rather than `std::set<int>`?
- [ ] **Q08.** What are insertion and lookup complexities for `set` and `unordered_set`, including hash-table worst cases?
- [ ] **Q09.** Does `unordered_set` preserve insertion order or sorted order? What does `set` guarantee?
- [ ] **Q10.** When would `std::map`, `std::unordered_map`, `std::set`, and `std::unordered_set` each be appropriate?
- [ ] **Q11.** Why is `std::set::lower_bound(T)` preferable to `std::lower_bound(s.begin(), s.end(), T)` on a `set`?

## 2. Hash-table internals (mock interview)

- [ ] **Q12.** After inserting `10,20,30` into an `unordered_set`, how can `find(20)` locate it without scanning all elements?
- [ ] **Q13.** What is a hash function? How does its output help select a bucket? Does equal hash imply equal keys?
- [ ] **Q14.** What is a collision? What happens when distinct keys map to the same bucket?
- [ ] **Q15.** Why can one lookup or insertion degrade to O(n)? Why can n insertions degrade to O(n²)?
- [ ] **Q16.** What are load factor, bucket count, `reserve()`, `rehash()`, and `max_load_factor()`? When might rehashing occur?
- [ ] **Q17.** Does `reserve(n)` guarantee O(1) worst-case lookup? Why not?
- [ ] **Q18.** What is the difference between hashing a key and testing key equality? How do custom hash and equality functions interact?

## 3. `insert()` and correctness (mock interview)

- [ ] **Q19.** What does `seen.insert(num)` return for `std::unordered_set<int>`?
- [ ] **Q20.** What does `.second` mean, and why does `!seen.insert(num).second` detect a duplicate?
- [ ] **Q21.** Dry-run `{5,10,15,5}`. Show the complete contents of `seen` after each insertion attempt and the return value.
- [ ] **Q22.** Compare `find()` followed by `insert()` with checking `insert().second`. Which performs fewer lookups in typical implementations?
- [ ] **Q23.** Why is the order of checking and inserting important? What would go wrong if every element were considered a duplicate of itself?
- [ ] **Q24.** What does `seen.end()` represent? Is dereferencing it valid?

## 4. Complexity, constraints, and edge cases (mock interview)

- [ ] **Q25.** For 1,000,000 integers under memory pressure, why might in-place sorting be preferable to hashing? Does it change the input?
- [ ] **Q26.** If the input must remain unchanged and O(n) extra memory is forbidden, what straightforward general solution remains? What time-space trade-off does it make?
- [ ] **Q27.** For inputs A=`{1,1,2,3,4,5}`, B=`{1,2,3,4,5,1}`, C=`{1,2,3,4,5,6}`, how many loop iterations occur before returning?
- [ ] **Q28.** What is the best-case expected time for the hash-set solution? What is the expected full-traversal time? What is the pathological worst case?
- [ ] **Q29.** What are best-case and worst-case auxiliary-space bounds when the algorithm returns early or processes all unique elements?
- [ ] **Q30.** How can you avoid allocating hash-table nodes for arrays of length less than 2?
- [ ] **Q31.** Test: empty input, one element, all unique, all equal, negative numbers, `INT_MIN`, `INT_MAX`, duplicate at the start, duplicate at the end.
- [ ] **Q32.** Is O(log n) auxiliary stack space a property of `unordered_set`, or of a typical `std::sort` implementation? Explain.

## 5. Streaming sensor IDs (mock interview)

- [ ] **Q33.** For a continuous stream of sensor IDs, which container detects whether an ID has appeared before? Give per-event and total expected costs.
- [ ] **Q34.** Which container counts occurrences? Write the C++ statement that increments the count for an incoming ID.
- [ ] **Q35.** Which container keeps distinct IDs in ascending order as events arrive? Why might repeatedly sorting be wasteful?
- [ ] **Q36.** Compare insertion and lookup for `unordered_set`, `unordered_map`, and `set`.
- [ ] **Q37.** If existence, frequency, and ascending iteration are all required, can one `std::map<int,int>` support all three? Compare it with maintaining `unordered_map` plus `set`.
- [ ] **Q38.** If timestamps arrive out of order, how do you find the first timestamp `>= T`? Which container/member function, and what complexity?
- [ ] **Q39.** In `std::set<long long> timestamps`, write code to erase all values `< T`. Express the complexity using the number removed.
- [ ] **Q40.** How does the design change if timestamps are guaranteed to arrive in increasing order? What are the trade-offs of a sorted `vector`?
- [ ] **Q41.** When should `std::multiset` be used instead of `std::set`?

## 6. First duplicate encountered (mock interview coding challenge)

- [ ] **Q42.** Implement `int firstDuplicate(const std::vector<int>& nums)` returning the first value whose **second occurrence is encountered** during left-to-right traversal, or `-1` if none exists. Target O(n) expected time without modifying input.
- [ ] **Q43.** For `{3,5,2,5,3}`, why is the answer `5` rather than `3`? How does this differ from the duplicate whose first occurrence has the smallest index?
- [ ] **Q44.** If `-1` is a valid duplicate, why is `-1` a problematic no-result sentinel? Redesign the API with `std::optional<int>` (C++17).
- [ ] **Q45.** What do `std::nullopt`, `has_value()`, and `*result` mean? When is dereferencing an empty optional invalid?

## 7. Nearby duplicates: sliding window (mock interview coding challenge)

**Definition:** A nearby duplicate exists when there are distinct indices `i,j` with `nums[i] == nums[j]` and `|i-j| <= k`.

- [ ] **Q46.** For `{1,2,3,1,4,2}` with `k=3`, identify every repeated pair and say which pairs satisfy the distance constraint. Does the function return true?
- [ ] **Q47.** Which STL container(s) support an O(n) expected-time, O(min(n,k)) space solution?
- [ ] **Q48.** How do you remove expired values so the set contains only the previous `k` elements when checking the current value?
- [ ] **Q49.** Implement `bool containsNearbyDuplicate(const std::vector<int>& nums, int k)` without modifying input.
- [ ] **Q50.** Explain why eviction must be correctly ordered relative to the current lookup/insertion. Test `k=0`, `k=1`, `k>=n`, and duplicate exactly `k` positions apart.
- [ ] **Q51.** Can a sliding-window `unordered_set` safely represent repeated values inside the window if you return immediately upon detecting a duplicate? What changes if you must continue processing and report every event?
- [ ] **Q52.** How would you process an infinite stream one event at a time using a queue/deque plus a set or frequency map? Bound retained memory.

## 8. Advanced follow-ups for SDE-2/SDE-3

- [ ] **Q53.** Implement a streaming class with `bool add(int id)` that reports whether the ID was previously observed. What happens to memory over an unbounded stream?
- [ ] **Q54.** Implement a fixed-capacity recent-event duplicate detector. How do you evict old events without incorrectly removing a value that still has another occurrence in the window?
- [ ] **Q55.** Extend nearby-duplicate detection from an event-count window to a timestamp window of the last `W` milliseconds. What assumptions about timestamp ordering are necessary?
- [ ] **Q56.** If events arrive out of timestamp order, what extra data structure or buffering policy is needed to expire events correctly?
- [ ] **Q57.** What thread-safety guarantees does `unordered_set` provide? How would you protect concurrent insertion and lookup?
- [ ] **Q58.** How do hash collisions, allocator overhead, rehashing, and cache locality affect latency in an embedded application?
- [ ] **Q59.** How could `reserve()` reduce rehashing when the maximum number of distinct IDs is known? What does it cost in memory?
- [ ] **Q60.** How would you detect duplicates when IDs lie in a small known range, such as `[0, 4095]`? Compare `std::bitset<4096>` with `unordered_set`.
- [ ] **Q61.** Can a Bloom filter provide bounded-memory approximate duplicate detection? What are false positives and false negatives for ordinary Bloom-filter membership tests?
- [ ] **Q62.** How would you unit-test a streaming duplicate detector across reset, eviction, repeated values, and boundary timestamps?
- [ ] **Q63.** What would you measure in a benchmark comparing `unordered_set`, `set`, sorted `vector`, and a bitset for sensor IDs?
- [ ] **Q64.** If the input is already sorted, how can you detect duplicates in O(n) time and O(1) auxiliary space without a hash table?
- [ ] **Q65.** How does the solution change if you must return all duplicate values exactly once, rather than a boolean?
- [ ] **Q66.** How would you return each duplicate with its first-seen index and repeat index? Which container stores the necessary metadata?
- [ ] **Q67.** How would you count distinct values and identify the most frequent value? State time and memory complexity.
- [ ] **Q68.** What changes when duplicate detection is distributed across multiple processes or devices? What consistency and memory trade-offs arise?

## 9. Self-review checklist

For every coding solution, verify:

- [ ] The return value matches the precise definition of duplicate.
- [ ] Empty, singleton, negative, and boundary inputs are handled.
- [ ] Best/expected/worst time are not conflated.
- [ ] Auxiliary space includes containers and temporary copies.
- [ ] Input mutation is explicit and permitted.
- [ ] Hash-table complexity is described as **average/expected**, not guaranteed O(1).
- [ ] Streaming solutions bound memory or explicitly acknowledge unbounded growth.
- [ ] Code compiles under the declared C++ standard.
- [ ] Tests include a duplicate at the earliest and latest possible positions.

## Suggested practice order

1. **Foundations:** Q01–Q24
2. **Complexity and constraints:** Q25–Q32
3. **Container design and streaming:** Q33–Q41
4. **Coding variations:** Q42–Q52
5. **Production/advanced:** Q53–Q68

> **Repository note:** This is a practice question bank, not an answer key. Keep implementation and tests alongside it so readers can attempt questions independently.

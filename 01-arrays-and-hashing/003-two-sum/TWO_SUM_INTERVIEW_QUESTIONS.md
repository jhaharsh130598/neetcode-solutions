# Two Sum: C++ Interview Follow-up Question Bank

**NeetCode / Arrays & Hashing | Easy → Advanced | C++20+**

A question-first companion to **003 · Two Sum**, from brute force through sorting/two pointers to one-pass hashing. Answers intentionally omitted.

## How to use

1. Solve the base problem before reading the follow-ups.
2. Explain correctness, complexity, memory, and edge cases.
3. Mark questions `[x]` after independent practice.
4. Assume arbitrary signed 32-bit integers unless stated otherwise.


## 0. Problem and fundamentals

- [ ] **Q01.** What exactly must Two Sum return: numbers or indices?
- [ ] **Q02.** Why must the two indices be distinct?
- [ ] **Q03.** Why is `[3,3]` with target `6` valid?
- [ ] **Q04.** Why does the brute-force inner loop begin at `i+1`?
- [ ] **Q05.** Derive brute-force best and worst time and auxiliary space.
- [ ] **Q06.** Why might returning `{}` be useful locally even though the problem guarantees one solution?

## 1. Sorting and two pointers

- [ ] **Q07.** Why must we preserve original indices when sorting?
- [ ] **Q08.** Explain the `vector<pair<int,int>>` representation.
- [ ] **Q09.** Why does moving `left` increase the sum in a sorted array?
- [ ] **Q10.** Why does moving `right` decrease the sum?
- [ ] **Q11.** Why must the loop use `left < right`?
- [ ] **Q12.** Dry-run `[-1,-2,-3,-4,-5]`, target `-8` using sorted pairs.
- [ ] **Q13.** Does Two Sum require indices in ascending order?
- [ ] **Q14.** Derive sorting + two-pointer time and space complexity.

## 2. Hash map internals

- [ ] **Q15.** What does `unordered_map<int,int>` store in Two Sum?
- [ ] **Q16.** Why is the key the number rather than the index?
- [ ] **Q17.** What is a complement, and how do you calculate it?
- [ ] **Q18.** Why must you check the complement before inserting the current number?
- [ ] **Q19.** Explain `find()`, `end()`, and `it->second`.
- [ ] **Q20.** What does C++20 `contains()` return? Compare `contains()` + `at()` against one `find()` lookup.
- [ ] **Q21.** What are expected and pathological worst-case hash-map complexities?
- [ ] **Q22.** Dry-run `[3,2,4]`, target `6` with the map after each step.
- [ ] **Q23.** What happens when the array contains repeated numbers?
- [ ] **Q24.** What is the effect of `seen[nums[i]] = i` for an existing key?

## 3. Complexity and edge cases

- [ ] **Q25.** What is the average time and extra space of the one-pass solution?
- [ ] **Q26.** How can signed integer overflow affect complement calculation?
- [ ] **Q27.** What happens if no pair exists?
- [ ] **Q28.** How do you test negative numbers and zero?
- [ ] **Q29.** What is the minimum valid array length for a solution?
- [ ] **Q30.** Compare input mutation and auxiliary space across all three approaches.
- [ ] **Q31.** Why does O(n) average not mean O(n) guaranteed?

## 4. Coding variations

- [ ] **Q32.** Implement brute force from memory.
- [ ] **Q33.** Implement sorting + two pointers preserving original indices.
- [ ] **Q34.** Implement the one-pass hash-map solution in C++20 using `contains()`, then refactor it to use one `find()` lookup.
- [ ] **Q35.** Return the pair of values instead of indices.
- [ ] **Q36.** Return all unique value pairs summing to a target.
- [ ] **Q37.** Handle multiple valid index pairs and define a deterministic return policy.
- [ ] **Q38.** Solve Two Sum II when the input is already sorted.
- [ ] **Q39.** Explain how the approach changes for Three Sum.

## 5. Advanced follow-ups

- [ ] **Q40.** How would you process a stream of integers and detect a matching pair online?
- [ ] **Q41.** How would you limit memory if only a recent window of values matters?
- [ ] **Q42.** How would you make the map safe for concurrent updates?
- [ ] **Q43.** How do collisions and rehashing affect latency?
- [ ] **Q44.** What tests would you use to compare brute force, sorting, and hashing?
- [ ] **Q45.** How would you explain this solution in 30 seconds during an interview?

## Self-review checklist

- [ ] I can implement all three approaches without copying.
- [ ] I preserve original indices when sorting.
- [ ] I check the complement before insertion.
- [ ] I can explain average vs worst-case hashing.
- [ ] I can handle duplicate values and negative numbers.
- [ ] My C++20 solution compiles with `-Wall -Wextra`.

## Suggested practice order

1. Foundations, then sorting/two pointers.
2. Hash map internals and edge cases.
3. Coding variations and advanced follow-ups.

> Keep answer keys privately outside the public GitHub repository.

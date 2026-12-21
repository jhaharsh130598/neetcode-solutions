# 001 · Contains Duplicate 🔍

**Easy · Arrays & Hashing** · [Problem on NeetCode](https://neetcode.io/problems/duplicate-integer/question?list=neetcode150)

> Given a list of integers, return `true` if any value appears more than once.

**Try it yourself for 10 minutes before reading on.**

## The idea
Imagine checking guests at a door. How do you know someone has already entered?

| Approach | How you check | Time | Extra space |
|---|---|---|---|
| Brute force | Compare each guest with every other | O(n²) | O(1) |
| Sorting | Line them up by name, check neighbours | O(n log n) | copy: O(n) |
| Hash set ✅ | Keep a guest book | O(n) average | O(n) |

## Dry run (hash set) on `[1, 2, 3, 3]`

| Read | Set before | Seen already? |
|---|---|---|
| 1 | {} | no, insert |
| 2 | {1} | no, insert |
| 3 | {1, 2} | no, insert |
| 3 | {1, 2, 3} | **yes, return true** |

## C++ lessons
- `insert()` returns a pair; `.second` is `false` if the value existed. One lookup instead of `count()` then `insert()`.
- `reserve(n)` avoids repeated rehashing, at the cost of allocating up front.
- `const std::vector<int>&` avoids a copy. The sorting version copies deliberately.
- `std::adjacent_find` replaces a hand-written neighbour loop.

## Interview follow-ups
[Explore all 68 interview follow-up questions](CONTAINS_DUPLICATE_INTERVIEW_QUESTIONS.md).

## Run it
```bash
g++ -std=c++17 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
```

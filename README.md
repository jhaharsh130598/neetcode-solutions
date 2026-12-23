# NeetCode 150 in C++ 🚀

![C++20](https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus&logoColor=white)
![Progress](https://img.shields.io/badge/Progress-3%2F150-6f42c1)

An actively growing collection of **NeetCode 150** solutions in **C++20**, with explanations that build from **brute force to optimal**.

Each problem includes readable code, a quick revision guide, and interview follow-up questions for SDE-2/SDE-3 preparation.

## How to use this repo

1. Open a problem folder and read the problem statement first.
2. Try solving it independently for at least 10 minutes.
3. Review the intuition and the **brute force → optimal** progression in its `README.md`.
4. Compile and run `solution.cpp` to test all implemented approaches.
5. Practice the follow-up questions and tick them off as you finish.

> **Repository convention:** Each problem's README shows **only the optimal code** for quick revision. `solution.cpp` contains all approaches and a local test harness. The interview-question bank is question-first, without answers.

## Progress

**3 / 150 problems documented** · Arrays & Hashing: **3 problems**

| # | Problem | Difficulty | Topic | Walkthrough | C++ solution | Interview practice |
|---|---|---|---|---|---|---|
| 001 | Contains Duplicate | Easy | Arrays & Hashing | [Read](01-arrays-and-hashing/001-contains-duplicate/README.md) | [View](01-arrays-and-hashing/001-contains-duplicate/solution.cpp) | [68 follow-up questions](01-arrays-and-hashing/001-contains-duplicate/CONTAINS_DUPLICATE_INTERVIEW_QUESTIONS.md) |
| 002 | Valid Anagram | Easy | Arrays & Hashing | [Read](01-arrays-and-hashing/002-valid-anagram/README.md) | [View](01-arrays-and-hashing/002-valid-anagram/solution.cpp) | [75 follow-up questions](01-arrays-and-hashing/002-valid-anagram/VALID_ANAGRAM_INTERVIEW_QUESTIONS.md) |
| 003 | Two Sum | Easy | Arrays & Hashing | [Read](01-arrays-and-hashing/003-two-sum/README.md) | [View](01-arrays-and-hashing/003-two-sum/solution.cpp) | [45 follow-up questions](01-arrays-and-hashing/003-two-sum/TWO_SUM_INTERVIEW_QUESTIONS.md) |

## Problem folder format

```text
01-arrays-and-hashing/
├── 001-contains-duplicate/
│   ├── README.md
│   ├── solution.cpp
│   └── CONTAINS_DUPLICATE_INTERVIEW_QUESTIONS.md
├── 002-valid-anagram/
│   ├── README.md
│   ├── solution.cpp
│   └── VALID_ANAGRAM_INTERVIEW_QUESTIONS.md
└── 003-two-sum/
    ├── README.md
    ├── solution.cpp
    └── TWO_SUM_INTERVIEW_QUESTIONS.md
```

| File | Purpose |
|---|---|
| `README.md` | Problem, intuition, approach comparison, dry run, **optimal solution**, complexity and edge cases |
| `solution.cpp` | Brute force through optimal implementations, plus local tests |
| `*_INTERVIEW_QUESTIONS.md` | Numbered, checkbox-based follow-ups from fundamentals to advanced |

## Build and run

From any problem directory:

```bash
g++ -std=c++20 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
```

For online-judge submission, use the required `Solution` class and method without the local `main()` test harness.

## Learning goals

- Explain **why** an approach works, not just memorize its code.
- Compare time and auxiliary-space complexity, including copies and input mutation.
- Recognize when sorting, hashing, two pointers, or another pattern is appropriate.
- Handle edge cases and explain trade-offs clearly in interviews.

> Answer keys are kept locally, outside this public repository, so readers can practice without spoilers.

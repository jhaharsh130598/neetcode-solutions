# NeetCode 150 in C++ 🚀

![C++20](https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus&logoColor=white)
![Progress](https://img.shields.io/badge/Progress-4%2F150-6f42c1)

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

**4 / 150 problems documented** · Arrays & Hashing: **4 problems**

| # | Problem | Difficulty | Topic | Walkthrough | C++ Solution | Interview Practice |
|---|---|---|---|---|---|---|
| 001 | Contains Duplicate | Easy | Arrays & Hashing | [Read](01-arrays-and-hashing/001-contains-duplicate/README.md) | [View](01-arrays-and-hashing/001-contains-duplicate/solution.cpp) | [68 Questions](01-arrays-and-hashing/001-contains-duplicate/CONTAINS_DUPLICATE_INTERVIEW_QUESTIONS.md) |
| 002 | Valid Anagram | Easy | Arrays & Hashing | [Read](01-arrays-and-hashing/002-valid-anagram/README.md) | [View](01-arrays-and-hashing/002-valid-anagram/solution.cpp) | [75 Questions](01-arrays-and-hashing/002-valid-anagram/VALID_ANAGRAM_INTERVIEW_QUESTIONS.md) |
| 003 | Two Sum | Easy | Arrays & Hashing | [Read](01-arrays-and-hashing/003-two-sum/README.md) | [View](01-arrays-and-hashing/003-two-sum/solution.cpp) | [45 Questions](01-arrays-and-hashing/003-two-sum/TWO_SUM_INTERVIEW_QUESTIONS.md) |
| 004 | Group Anagrams | Medium | Arrays & Hashing | [Read](01-arrays-and-hashing/004-group-anagrams/README.md) | [View](01-arrays-and-hashing/004-group-anagrams/solution.cpp) | [45 Questions](01-arrays-and-hashing/004-group-anagrams/GROUP_ANAGRAMS_INTERVIEW_QUESTIONS.md) |

## Repository Structure

The repository is organized by NeetCode topic. Each problem follows a consistent three-file structure.

```text
neetcode-solutions/
│
├── README.md
├── .gitignore
│
└── <topic-category>/
    │
    └── <problem-number>-<problem-name>/
        ├── README.md
        ├── solution.cpp
        └── <PROBLEM_NAME>_INTERVIEW_QUESTIONS.md
```

### File Organization

| File | Purpose |
|---|---|
| `README.md` | Problem explanation, intuition, approach comparison, dry run, optimal solution, complexity, and edge cases |
| `solution.cpp` | Brute-force to optimal implementations with local test cases |
| `*_INTERVIEW_QUESTIONS.md` | Progressive interview questions with checkboxes, from fundamentals to advanced topics |

### Naming Convention

- **Topic directory:** `01-arrays-and-hashing`, `02-two-pointers`, etc.
- **Problem directory:** `001-contains-duplicate`, `002-valid-anagram`, etc.
- **Language standard:** C++20
- **Answer keys:** Maintained locally, outside the public repository.

## What Each File Contains

| File | Purpose |
|---|---|
| `README.md` | Problem explanation, intuition, approach comparison, dry run, optimal solution, complexity, and edge cases |
| `solution.cpp` | Brute-force to optimal implementations with local test cases |
| `*_INTERVIEW_QUESTIONS.md` | Numbered interview follow-ups with checkboxes, from fundamentals to advanced concepts |

## Build and Run

All solutions use **C++20**.

From any problem directory:

```bash
g++ -std=c++20 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
```

Expected output when all local tests pass:

```text
All tests passed
```

For online-judge submission, use the required `Solution` class and method without the local `main()` test harness.

## Learning Goals

- Explain **why** an approach works, rather than memorizing code.
- Understand the progression from brute force to optimal solutions.
- Compare time and auxiliary-space complexity.
- Recognize when sorting, hashing, two pointers, sliding windows, or other patterns are appropriate.
- Understand important C++20 STL concepts.
- Handle edge cases and explain trade-offs clearly.
- Implement optimal solutions independently.
- Prepare for SDE-2/SDE-3 technical interviews.

## Interview Preparation Roadmap

**Primary goal:** Complete Blind 75 within 8 weeks.

**Long-term goal:** Complete the remaining NeetCode 150 problems after the initial interview-preparation phase.

For every problem:

1. Understand the requirements and constraints.
2. Identify the brute-force approach.
3. Explore intermediate optimizations.
4. Implement the optimal solution.
5. Analyze time and space complexity.
6. Practice interview follow-up questions.
7. Update the GitHub repository.
8. Revisit the problem during revision.

> **Note:** Interview answer keys are maintained locally, outside this public repository, so readers can practice without spoilers.

---

**Learn the pattern. Understand the trade-offs. Write the code independently.**
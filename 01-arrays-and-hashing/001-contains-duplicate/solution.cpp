// Contains Duplicate: does any value appear more than once?
// Build: g++ -std=c++17 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
#include <algorithm>
#include <iostream>
#include <unordered_set>
#include <vector>

// 1) Brute force: compare every pair.  Time O(n^2), extra space O(1)
bool bruteForce(const std::vector<int>& nums) {
    for (std::size_t i = 0; i < nums.size(); ++i)
        for (std::size_t j = i + 1; j < nums.size(); ++j)
            if (nums[i] == nums[j]) return true;
    return false;
}

// 2) Sorting: equal values become neighbours.  Time O(n log n)
//    Taken by value on purpose, so the caller's data is not reordered.
bool sorting(std::vector<int> nums) {
    std::sort(nums.begin(), nums.end());
    return std::adjacent_find(nums.begin(), nums.end()) != nums.end();
}

// 3) Hash set: remember what we have seen.  Average time O(n), space O(n)
bool hashSet(const std::vector<int>& nums) {
    std::unordered_set<int> seen;
    seen.reserve(nums.size());  // avoids rehashing while we insert
    for (const int x : nums)
        if (!seen.insert(x).second) return true;  // false = already there
    return false;
}

int main() {
    struct Case { std::vector<int> nums; bool expected; };
    const std::vector<Case> cases{
        {{1, 2, 3, 3}, true},
        {{1, 2, 3, 4}, false},
        {{}, false},
        {{7}, false},
        {{-1, 0, -1}, true},
    };

    int failures = 0;
    for (const auto& c : cases) {
        if (bruteForce(c.nums) != c.expected) ++failures;
        if (sorting(c.nums) != c.expected) ++failures;
        if (hashSet(c.nums) != c.expected) ++failures;
    }
    std::cout << (failures == 0 ? "All tests passed\n" : "Tests FAILED\n");
    return failures == 0 ? 0 : 1;
}

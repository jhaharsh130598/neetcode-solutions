// 003 - Two Sum (LeetCode 1 / NeetCode)
// Build: g++ -std=c++20 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    // 1) Brute force: try every pair. Time O(n^2), extra space O(1).
    vector<int> bruteForce(const vector<int>& nums, int target) {
        for (size_t i = 0; i < nums.size(); i++) {
            for (size_t j = i + 1; j < nums.size(); j++) {
                if (static_cast<long long>(nums[i]) + nums[j] == target) {
                    return {static_cast<int>(i), static_cast<int>(j)};
                }
            }
        }
        return {};
    }

    // 2) Sorting + two pointers: preserve original indices in pairs.
    // Time O(n log n), extra space O(n).
    vector<int> sortingTwoPointers(const vector<int>& nums, int target) {
        vector<pair<int, int>> a;
        for (size_t i = 0; i < nums.size(); i++) {
            a.push_back({nums[i], static_cast<int>(i)});
        }
        sort(a.begin(), a.end());
        if (a.size() < 2) {
            return {};
        }
        size_t left = 0;
        size_t right = a.size() - 1;
        while (left < right) {
            long long sum = static_cast<long long>(a[left].first) + a[right].first;
            if (sum == target) {
                return {min(a[left].second, a[right].second),
                        max(a[left].second, a[right].second)};
            }
            if (sum < target) {
                left++;
            } else {
                right--;
            }
        }
        return {};
    }

    // 3) One-pass hash map (optimal average time).
    // Number -> index. Check complement BEFORE inserting current number.
    // Time O(n) average, extra space O(n).
    vector<int> twoSum(const vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (size_t i = 0; i < nums.size(); i++) {
            long long needed = static_cast<long long>(target) - nums[i];
            // Avoid narrowing an out-of-range complement to int.
            if (needed >= -2147483648LL && needed <= 2147483647LL) {
                auto it = seen.find(static_cast<int>(needed));
                if (it != seen.end()) {
                    return {it->second, static_cast<int>(i)};
                }
            }
            seen[nums[i]] = static_cast<int>(i);
        }
        return {};
    }
};

int main() {
    Solution sol;
    struct Case { vector<int> nums; int target; vector<int> expected; };
    const vector<Case> tests = {
        {{2, 7, 11, 15}, 9, {0, 1}},
        {{3, 2, 4}, 6, {1, 2}},
        {{3, 3}, 6, {0, 1}},
        {{-1, -2, -3, -4, -5}, -8, {2, 4}},
        {{5, 8, 12, 3}, 15, {2, 3}},
        {{}, 5, {}},
        {{7}, 14, {}},
        {{1, 2, 3}, 10, {}},
        {{-2147483648, 2147483647}, -1, {0, 1}}
    };
    int failures = 0;
    for (const auto& test : tests) {
        auto check = [&](const vector<int>& result, const char* approach) {
            if (result != test.expected) {
                cerr << approach << " failed for target " << test.target << '\n';
                failures++;
            }
        };
        check(sol.bruteForce(test.nums, test.target), "Brute force");
        check(sol.sortingTwoPointers(test.nums, test.target), "Sorting + pointers");
        check(sol.twoSum(test.nums, test.target), "Hash map");
    }
    cout << (failures == 0 ? "All tests passed\n" : "Tests FAILED\n");
    return failures == 0 ? 0 : 1;
}

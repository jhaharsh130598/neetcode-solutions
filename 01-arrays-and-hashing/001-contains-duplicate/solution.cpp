// Problem: Contains Duplicate
// Build: g++ -std=c++17 -O2 -Wall -Wextra solution.cpp -o solution && ./solution

#include <algorithm>
#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:

    // Approach 1: Brute Force
    // Time: O(n^2)
    // Space: O(1)
    bool bruteForce(vector<int>& nums) {

        for (int i = 0; i < static_cast<int>(nums.size()); i++) {

            for (int j = i + 1; j < static_cast<int>(nums.size()); j++) {

                if (nums[i] == nums[j]) {
                    return true;
                }
            }
        }

        return false;
    }


    // Approach 2: Sorting
    // Time: O(n log n)
    // Space: O(log n) for sorting stack (typical implementation)
    // Note: Sorting modifies the input vector.
    bool sorting(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        for (int i = 0; i + 1 < static_cast<int>(nums.size()); i++) {

            if (nums[i] == nums[i + 1]) {
                return true;
            }
        }

        return false;
    }


    // Approach 3: Hash Set (Optimal)
    // Time: O(n) average
    // Space: O(n)
    bool hasDuplicate(vector<int>& nums) {

        unordered_set<int> seen;

        for (int num : nums) {

            // Insert returns a pair.
            // .second is true if insertion succeeds.
            // .second is false if num already exists.
            if (!seen.insert(num).second) {
                return true;
            }
        }

        return false;
    }
};


int main() {

    Solution sol;

    struct Case {
        vector<int> nums;
        bool expected;
    };

    vector<Case> cases = {
        {{1, 2, 3, 3}, true},
        {{1, 2, 3, 4}, false},
        {{}, false},
        {{7}, false},
        {{-1, 0, -1}, true},
        {{1, 2, 3, 1}, true}
    };

    int failures = 0;

    for (const auto& test : cases) {

        // Each approach gets its own copy because sorting modifies input.
        vector<int> nums1 = test.nums;
        vector<int> nums2 = test.nums;
        vector<int> nums3 = test.nums;

        if (sol.bruteForce(nums1) != test.expected) {
            failures++;
        }

        if (sol.sorting(nums2) != test.expected) {
            failures++;
        }

        if (sol.hasDuplicate(nums3) != test.expected) {
            failures++;
        }
    }

    if (failures == 0) {
        cout << "All tests passed" << endl;
    } else {
        cout << "Tests FAILED: " << failures << endl;
    }

    return failures == 0 ? 0 : 1;
}
// 004 - Group Anagrams | C++20
// g++ -std=c++20 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
#include <algorithm>
#include <array>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    // 1) Brute force: compare each ungrouped word with a group representative.
    // Time O(n^2 * k), extra space O(n) flags, excluding grouped output.
    vector<vector<string>> bruteForce(const vector<string>& strs) {
        vector<vector<string>> groups;
        vector<bool> grouped(strs.size(), false);
        for (size_t i = 0; i < strs.size(); ++i) {
            if (grouped[i]) continue;
            grouped[i] = true;
            vector<string> group{strs[i]};
            for (size_t j = i + 1; j < strs.size(); ++j) {
                if (!grouped[j] && sameAnagram(strs[i], strs[j])) {
                    grouped[j] = true;
                    group.push_back(strs[j]);
                }
            }
            groups.push_back(group);
        }
        return groups;
    }

    // 2) Sorted-key grouping. Expected O(n*k*log(k+1)) time.
    vector<vector<string>> sorting(const vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for (const string& s : strs) {
            string key = s;
            sort(key.begin(), key.end());
            groups[key].push_back(s);
        }
        return collect(groups);
    }

    // 3) Frequency signature, optimal for lowercase a-z.
    // Expected O(n*(k + 26*log(k+1))) time; O(n*k) output/storage.
    vector<vector<string>> groupAnagrams(const vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        for (const string& s : strs) {
            array<int, 26> count{};
            for (char c : s) {
                ++count[c - 'a'];
            }
            string key;
            for (int frequency : count) {
                key += to_string(frequency) + '#';
            }
            groups[key].push_back(s);
        }
        return collect(groups);
    }

private:
    static bool sameAnagram(const string& a, const string& b) {
        if (a.size() != b.size()) return false;
        array<int, 26> count{};
        for (char c : a) ++count[c - 'a'];
        for (char c : b) --count[c - 'a'];
        for (int x : count) if (x != 0) return false;
        return true;
    }
    static vector<vector<string>> collect(const unordered_map<string, vector<string>>& groups) {
        vector<vector<string>> result;
        for (const auto& entry : groups) result.push_back(entry.second);
        return result;
    }
};

static vector<vector<string>> normalized(vector<vector<string>> groups) {
    for (auto& group : groups) sort(group.begin(), group.end());
    sort(groups.begin(), groups.end());
    return groups;
}

int main() {
    Solution sol;
    const vector<vector<string>> tests = {
        {"eat", "tea", "tan", "ate", "nat", "bat"},
        {"", "b", "", "bb", "b"},
        {}, {""}, {"a"}, {"ab", "ba", "abc", "cab", "bca"},
        {"aab", "aba", "abb"}
    };
    for (const auto& words : tests) {
        auto expected = normalized(sol.bruteForce(words));
        if (normalized(sol.sorting(words)) != expected ||
            normalized(sol.groupAnagrams(words)) != expected) {
            cerr << "Tests FAILED\n";
            return 1;
        }
    }
    cout << "All tests passed\n";
    return 0;
}

// 002 - Valid Anagram (NeetCode / LeetCode 242)
// Build: g++ -std=c++17 -O2 -Wall -Wextra solution.cpp -o solution && ./solution
// Assumption for the frequency-array approach: lowercase English letters a-z.
#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    // 1) Brute force: find each letter in t, then remove one occurrence.
    // Time O(n^2); extra space O(n) for the modifiable copy of t.
    bool bruteForce(const string& s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        for (char c : s) {
            auto pos = t.find(c);
            if (pos == string::npos) {
                return false;
            }
            t.erase(pos, 1);
        }
        return true;
    }

    // 2) Sorting: anagrams become identical when sorted.
    // Time O(n log n); extra space O(n) for copies, plus sort stack.
    bool sorting(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        return s == t;
    }

    // 3) Hash map: count characters in s, subtract counts for t.
    // Average time O(n); extra space O(k), k = distinct characters.
    bool hashMap(const string& s, const string& t) {
        if (s.size() != t.size()) {
            return false;
        }
        unordered_map<char, int> count;
        for (char c : s) {
            count[c]++;
        }
        for (char c : t) {
            count[c]--;
        }
        for (const auto& entry : count) {
            if (entry.second != 0) {
                return false;
            }
        }
        return true;
    }

    // 4) Fixed frequency array: optimal for lowercase a-z only.
    // Time O(n); extra space O(1) (26 integers).
    bool isAnagram(const string& s, const string& t) {
        if (s.size() != t.size()) {
            return false;
        }
        int count[26] = {0};
        for (char c : s) {
            count[c - 'a']++;
        }
        for (char c : t) {
            count[c - 'a']--;
        }
        for (int frequency : count) {
            if (frequency != 0) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution sol;
    struct Case {
        string s;
        string t;
        bool expected;
    };
    const vector<Case> cases = {
        {"anagram", "nagaram", true},
        {"rat", "car", false},
        {"aab", "aba", true},
        {"aab", "abb", false},
        {"", "", true},
        {"a", "", false},
        {"abc", "bca", true},
        {"abc", "abd", false},
        {"aa", "a", false}
    };
    int failures = 0;
    for (const auto& test : cases) {
        if (sol.bruteForce(test.s, test.t) != test.expected) {
            ++failures;
            cerr << "Brute force failed: " << test.s << ", " << test.t << '\n';
        }
        if (sol.sorting(test.s, test.t) != test.expected) {
            ++failures;
            cerr << "Sorting failed: " << test.s << ", " << test.t << '\n';
        }
        if (sol.hashMap(test.s, test.t) != test.expected) {
            ++failures;
            cerr << "Hash map failed: " << test.s << ", " << test.t << '\n';
        }
        if (sol.isAnagram(test.s, test.t) != test.expected) {
            ++failures;
            cerr << "Frequency array failed: " << test.s << ", " << test.t << '\n';
        }
    }
    cout << (failures == 0 ? "All tests passed\n" : "Tests FAILED\n");
    return failures == 0 ? 0 : 1;
}

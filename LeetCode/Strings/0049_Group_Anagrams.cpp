/*
 * Problem:  49. Group Anagrams
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/group-anagrams/
 * Topics:   Strings, Hashing, Sorting
 *
 * Summary:  Group the words that are anagrams of each other, in any order.
 * Approach: Anagrams become identical once their letters are sorted, so the sorted
 *           word is the hash-map key for its group.
 *
 * Time:     O(n * k log k) for n words of length at most k
 * Space:    O(n * k)
 */
#include <algorithm>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groupByLetters;
        for (const string& word : strs) {
            string letters = word;
            sort(letters.begin(), letters.end());
            groupByLetters[letters].push_back(word);
        }

        vector<vector<string>> groups;
        for (auto& entry : groupByLetters) groups.push_back(std::move(entry.second));
        return groups;
    }
};

/*
 * Problem:  3. Longest Substring Without Repeating Characters
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/longest-substring-without-repeating-characters/
 * Topics:   Strings, Sliding Window
 *
 * Summary:  Find the length of the longest substring with no repeated character.
 * Approach: Remember where each character was last seen. When the current character
 *           already occurs inside the window, move the window's start just past it.
 *
 * Time:     O(n)
 * Space:    O(1), one entry per possible character
 */
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastSeen(256, -1);
        int start = 0, longest = 0;
        for (int end = 0; end < static_cast<int>(s.size()); ++end) {
            int& last = lastSeen[static_cast<unsigned char>(s[end])];
            start = max(start, last + 1);
            last = end;
            longest = max(longest, end - start + 1);
        }
        return longest;
    }
};

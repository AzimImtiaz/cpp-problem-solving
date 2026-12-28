/*
 * Problem:  56. Merge Intervals
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/merge-intervals/
 * Topics:   Arrays, Sorting, Intervals
 *
 * Summary:  Merge all overlapping intervals. Intervals that only touch also overlap.
 * Approach: Sort by start. Each interval either overlaps the last merged one and
 *           extends its end, or begins a new group.
 *
 * Time:     O(n log n)
 * Space:    O(n) for the output
 */
#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> merged;
        for (const vector<int>& interval : intervals) {
            if (merged.empty() || interval[0] > merged.back()[1]) {
                merged.push_back(interval);
            } else {
                merged.back()[1] = max(merged.back()[1], interval[1]);
            }
        }
        return merged;
    }
};

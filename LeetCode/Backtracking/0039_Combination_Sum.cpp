/*
 * Problem:  39. Combination Sum
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/combination-sum/
 * Topics:   Recursion, Backtracking
 *
 * Summary:  List every combination of distinct candidates that sums to the target. A
 *           candidate may be used any number of times.
 * Approach: Build combinations in sorted order, never going back to a smaller
 *           candidate, so each one appears once. Stop a branch when the next candidate
 *           is larger than what remains.
 *
 * Time:     O(n^(T / m + 1)) upper bound for target T and smallest candidate m
 * Space:    O(T / m) recursion depth besides the output
 */
#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> combinations;
        vector<int> chosen;
        extend(candidates, 0, target, chosen, combinations);
        return combinations;
    }

private:
    void extend(const vector<int>& candidates, size_t first, int remaining,
                vector<int>& chosen, vector<vector<int>>& combinations) {
        if (remaining == 0) {
            combinations.push_back(chosen);
            return;
        }
        for (size_t i = first; i < candidates.size() && candidates[i] <= remaining; ++i) {
            chosen.push_back(candidates[i]);
            extend(candidates, i, remaining - candidates[i], chosen, combinations);
            chosen.pop_back();
        }
    }
};

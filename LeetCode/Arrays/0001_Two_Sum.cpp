/*
 * Problem:  1. Two Sum
 * Source:   LeetCode (Easy)
 * URL:      https://leetcode.com/problems/two-sum/
 * Topics:   Arrays, Hashing
 *
 * Summary:  Return the indices of the two numbers that add up to the target.
 * Approach: Store each value's index in a hash map. For every number, check whether
 *           the value needed to reach the target has already been seen.
 *
 * Time:     O(n) expected
 * Space:    O(n)
 */
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> indexOf;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            const auto match = indexOf.find(target - nums[i]);
            if (match != indexOf.end()) return {match->second, i};
            indexOf[nums[i]] = i;
        }
        return {};
    }
};

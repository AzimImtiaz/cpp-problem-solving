/*
 * Problem:  15. 3Sum
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/3sum/
 * Topics:   Arrays, Sorting, Two Pointers
 *
 * Summary:  Return all distinct triplets that sum to zero.
 * Approach: Sort, fix the smallest value, and search the rest with two pointers moving
 *           inwards. Equal neighbors are skipped in both loops, so each triplet is
 *           reported once.
 *
 * Time:     O(n^2)
 * Space:    O(1) besides the output and sorting
 */
#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        const int n = nums.size();
        vector<vector<int>> triplets;

        for (int first = 0; first < n && nums[first] <= 0; ++first) {
            if (first > 0 && nums[first] == nums[first - 1]) continue;
            int low = first + 1, high = n - 1;
            while (low < high) {
                const int sum = nums[first] + nums[low] + nums[high];
                if (sum < 0) {
                    ++low;
                } else if (sum > 0) {
                    --high;
                } else {
                    triplets.push_back({nums[first], nums[low], nums[high]});
                    ++low;
                    --high;
                    while (low < high && nums[low] == nums[low - 1]) ++low;
                }
            }
        }
        return triplets;
    }
};

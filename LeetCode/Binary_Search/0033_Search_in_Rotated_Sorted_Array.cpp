/*
 * Problem:  33. Search in Rotated Sorted Array
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/search-in-rotated-sorted-array/
 * Topics:   Binary Search
 *
 * Summary:  Find a target's index in a sorted array of distinct values that has been
 *           rotated by an unknown amount, or return -1.
 * Approach: At least one half around the midpoint is always sorted. Check whether the
 *           target lies inside that sorted half, and discard the other half if so.
 *
 * Time:     O(log n)
 * Space:    O(1)
 */
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0, high = static_cast<int>(nums.size()) - 1;
        while (low <= high) {
            const int mid = low + (high - low) / 2;
            if (nums[mid] == target) return mid;

            if (nums[low] <= nums[mid]) {
                const bool inLeft = nums[low] <= target && target < nums[mid];
                if (inLeft) high = mid - 1;
                else low = mid + 1;
            } else {
                const bool inRight = nums[mid] < target && target <= nums[high];
                if (inRight) low = mid + 1;
                else high = mid - 1;
            }
        }
        return -1;
    }
};

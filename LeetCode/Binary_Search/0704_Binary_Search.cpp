/*
 * Problem:  704. Binary Search
 * Source:   LeetCode (Easy)
 * URL:      https://leetcode.com/problems/binary-search/
 * Topics:   Binary Search
 *
 * Summary:  Find the index of a target in a sorted array, or return -1.
 * Approach: Compare the target with the middle element and discard the half that
 *           cannot contain it, until it is found or nothing is left.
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
            if (nums[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return -1;
    }
};

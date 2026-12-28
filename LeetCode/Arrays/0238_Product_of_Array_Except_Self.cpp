/*
 * Problem:  238. Product of Array Except Self
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/product-of-array-except-self/
 * Topics:   Arrays, Prefix Products
 *
 * Summary:  For each index, return the product of all other elements in O(n) and
 *           without division.
 * Approach: The answer at i is the product of everything before i times the product
 *           of everything after i. One forward pass writes the prefix products, and
 *           one backward pass multiplies in the suffix products.
 *
 * Time:     O(n)
 * Space:    O(1) besides the output
 */
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        const int n = nums.size();
        vector<int> result(n);

        int prefix = 1;
        for (int i = 0; i < n; ++i) {
            result[i] = prefix;
            prefix *= nums[i];
        }

        int suffix = 1;
        for (int i = n - 1; i >= 0; --i) {
            result[i] *= suffix;
            suffix *= nums[i];
        }
        return result;
    }
};

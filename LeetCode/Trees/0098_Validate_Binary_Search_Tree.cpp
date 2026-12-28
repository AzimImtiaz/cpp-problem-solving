/*
 * Problem:  98. Validate Binary Search Tree
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/validate-binary-search-tree/
 * Topics:   Trees, Recursion
 *
 * Summary:  Decide whether a binary tree is a valid binary search tree with strictly
 *           ordered keys.
 * Approach: Comparing a node only with its children is not enough. Pass down the open
 *           range allowed by all ancestors and narrow it at each step. 64-bit bounds
 *           handle keys at the limits of int.
 *
 * Time:     O(n)
 * Space:    O(height)
 */
#include <limits>
#include "../common/tree_node.hpp"
using namespace std;

class Solution {
public:
    bool isValidBST(TreeNode* root) {
        return isWithin(root, numeric_limits<long long>::min(), numeric_limits<long long>::max());
    }

private:
    bool isWithin(const TreeNode* node, long long low, long long high) {
        if (!node) return true;
        if (node->val <= low || node->val >= high) return false;
        return isWithin(node->left, low, node->val) && isWithin(node->right, node->val, high);
    }
};

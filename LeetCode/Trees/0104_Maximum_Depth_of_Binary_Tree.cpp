/*
 * Problem:  104. Maximum Depth of Binary Tree
 * Source:   LeetCode (Easy)
 * URL:      https://leetcode.com/problems/maximum-depth-of-binary-tree/
 * Topics:   Trees, Recursion, DFS
 *
 * Summary:  Return the number of nodes on the longest path from the root to a leaf.
 * Approach: An empty tree has depth 0. Otherwise the depth is one more than the deeper
 *           of the two subtrees.
 *
 * Time:     O(n)
 * Space:    O(height)
 */
#include <algorithm>
#include "../common/tree_node.hpp"
using namespace std;

class Solution {
public:
    int maxDepth(TreeNode* root) {
        if (!root) return 0;
        return 1 + max(maxDepth(root->left), maxDepth(root->right));
    }
};

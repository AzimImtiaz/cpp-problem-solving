/*
 * Problem:  102. Binary Tree Level Order Traversal
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/binary-tree-level-order-traversal/
 * Topics:   Trees, BFS, Queue
 *
 * Summary:  Return a binary tree's values level by level, left to right.
 * Approach: Run a BFS with a queue. At the start of each round the queue holds exactly
 *           one level, so its size says how many nodes belong to that level.
 *
 * Time:     O(n)
 * Space:    O(n)
 */
#include <queue>
#include <vector>
#include "../common/tree_node.hpp"
using namespace std;

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> levels;
        queue<TreeNode*> pending;
        if (root) pending.push(root);

        while (!pending.empty()) {
            vector<int> level;
            for (int remaining = pending.size(); remaining > 0; --remaining) {
                TreeNode* node = pending.front();
                pending.pop();
                level.push_back(node->val);
                if (node->left) pending.push(node->left);
                if (node->right) pending.push(node->right);
            }
            levels.push_back(level);
        }
        return levels;
    }
};

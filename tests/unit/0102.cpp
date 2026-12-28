#include "../../LeetCode/Trees/0102_Binary_Tree_Level_Order_Traversal.cpp"
#include "../check.hpp"

int main() {
    using Levels = vector<vector<int>>;

    TreeNode fifteen(15), seven(7), nine(9);
    TreeNode twenty(20, &fifteen, &seven);
    TreeNode root(3, &nine, &twenty);
    CHECK(Solution().levelOrder(&root) == Levels({{3}, {9, 20}, {15, 7}}));

    TreeNode single(1);
    CHECK(Solution().levelOrder(&single) == Levels(1, vector<int>(1, 1)));
    CHECK(Solution().levelOrder(nullptr).empty());

    TreeNode leaf(3);
    TreeNode middle(2, nullptr, &leaf);
    TreeNode chain(1, &middle, nullptr);
    CHECK(Solution().levelOrder(&chain) == Levels({vector<int>(1, 1), vector<int>(1, 2), vector<int>(1, 3)}));
    return failures != 0;
}

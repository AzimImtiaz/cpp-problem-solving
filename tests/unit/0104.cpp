#include "../../LeetCode/Trees/0104_Maximum_Depth_of_Binary_Tree.cpp"
#include "../check.hpp"

int main() {
    TreeNode fifteen(15), seven(7), nine(9);
    TreeNode twenty(20, &fifteen, &seven);
    TreeNode root(3, &nine, &twenty);
    CHECK(Solution().maxDepth(&root) == 3);

    TreeNode two(2);
    TreeNode rightOnly(1, nullptr, &two);
    CHECK(Solution().maxDepth(&rightOnly) == 2);
    CHECK(Solution().maxDepth(nullptr) == 0);
    return failures != 0;
}

#include "../../LeetCode/Trees/0098_Validate_Binary_Search_Tree.cpp"
#include "../check.hpp"

int main() {
    TreeNode one(1), three(3), six(6);
    TreeNode valid(2, &one, &three);
    CHECK(Solution().isValidBST(&valid));

    TreeNode four(4, &three, &six);
    TreeNode invalid(5, &one, &four);
    CHECK(!Solution().isValidBST(&invalid));

    // 3 is a valid left child of 6, but it is on the wrong side of the root.
    TreeNode sixWithChild(6, &three, nullptr);
    TreeNode deepViolation(5, &one, &sixWithChild);
    CHECK(!Solution().isValidBST(&deepViolation));

    TreeNode duplicate(2), equalKeys(2, &duplicate, nullptr);
    CHECK(!Solution().isValidBST(&equalKeys));

    TreeNode largest(numeric_limits<int>::max());
    TreeNode extremes(numeric_limits<int>::min(), nullptr, &largest);
    CHECK(Solution().isValidBST(&extremes));
    return failures != 0;
}

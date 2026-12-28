#include "../../LeetCode/Strings/0020_Valid_Parentheses.cpp"
#include "../check.hpp"

int main() {
    CHECK(Solution().isValid("()"));
    CHECK(Solution().isValid("()[]{}"));
    CHECK(!Solution().isValid("(]"));
    CHECK(Solution().isValid("([])"));
    CHECK(!Solution().isValid("([)]"));
    CHECK(!Solution().isValid("("));
    CHECK(!Solution().isValid(")"));
    return failures != 0;
}

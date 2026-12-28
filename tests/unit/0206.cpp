#include "../../LeetCode/Linked_List/0206_Reverse_Linked_List.cpp"
#include "../check.hpp"
#include "list_helpers.hpp"

using Values = std::vector<int>;

Values run(const Values& values) { return takeValues(Solution().reverseList(makeList(values))); }

int main() {
    CHECK(run({1, 2, 3, 4, 5}) == Values({5, 4, 3, 2, 1}));
    CHECK(run({1, 2}) == Values({2, 1}));
    CHECK(run({}) == Values());
    CHECK(run({7}) == Values(1, 7));
    return failures != 0;
}

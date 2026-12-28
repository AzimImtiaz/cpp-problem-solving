#include "../../LeetCode/Linked_List/0021_Merge_Two_Sorted_Lists.cpp"
#include "../check.hpp"
#include "list_helpers.hpp"

using Values = std::vector<int>;

Values run(const Values& first, const Values& second) {
    return takeValues(Solution().mergeTwoLists(makeList(first), makeList(second)));
}

int main() {
    CHECK(run({1, 2, 4}, {1, 3, 4}) == Values({1, 1, 2, 3, 4, 4}));
    CHECK(run({}, {}) == Values());
    CHECK(run({}, Values(1, 0)) == Values(1, 0));
    CHECK(run({5, 6}, {1, 2}) == Values({1, 2, 5, 6}));
    return failures != 0;
}

#include "../../LeetCode/Linked_List/0019_Remove_Nth_Node_From_End_of_List.cpp"
#include "../check.hpp"
#include "list_helpers.hpp"

using Values = std::vector<int>;

Values run(const Values& values, int n) {
    return takeValues(Solution().removeNthFromEnd(makeList(values), n));
}

int main() {
    CHECK(run({1, 2, 3, 4, 5}, 2) == Values({1, 2, 3, 5}));
    CHECK(run({1}, 1) == Values());
    CHECK(run({1, 2}, 1) == Values(1, 1));
    CHECK(run({1, 2, 3}, 3) == Values({2, 3}));
    return failures != 0;
}

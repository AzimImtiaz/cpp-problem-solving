#include "../../LeetCode/Arrays/0238_Product_of_Array_Except_Self.cpp"
#include "../check.hpp"

vector<int> run(vector<int> nums) { return Solution().productExceptSelf(nums); }

int main() {
    CHECK(run({1, 2, 3, 4}) == vector<int>({24, 12, 8, 6}));
    CHECK(run({-1, 1, 0, -3, 3}) == vector<int>({0, 0, 9, 0, 0}));
    CHECK(run({0, 0}) == vector<int>({0, 0}));
    CHECK(run({5, 7}) == vector<int>({7, 5}));
    return failures != 0;
}

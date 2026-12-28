#include "../../LeetCode/Arrays/0001_Two_Sum.cpp"
#include "../check.hpp"

vector<int> run(vector<int> nums, int target) { return Solution().twoSum(nums, target); }

int main() {
    CHECK(run({2, 7, 11, 15}, 9) == vector<int>({0, 1}));
    CHECK(run({3, 2, 4}, 6) == vector<int>({1, 2}));
    CHECK(run({3, 3}, 6) == vector<int>({0, 1}));
    CHECK(run({-5, 10, 4}, -1) == vector<int>({0, 2}));
    return failures != 0;
}

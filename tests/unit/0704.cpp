#include "../../LeetCode/Binary_Search/0704_Binary_Search.cpp"
#include "../check.hpp"

int run(vector<int> nums, int target) { return Solution().search(nums, target); }

int main() {
    CHECK(run({-1, 0, 3, 5, 9, 12}, 9) == 4);
    CHECK(run({-1, 0, 3, 5, 9, 12}, 2) == -1);

    // Every position in arrays of up to 20 even numbers, and every gap between them.
    for (int size = 1; size <= 20; ++size) {
        vector<int> nums(size);
        for (int i = 0; i < size; ++i) nums[i] = 2 * i;
        for (int i = 0; i < size; ++i) CHECK(run(nums, 2 * i) == i);
        for (int absent = -1; absent <= 2 * size; absent += 2) CHECK(run(nums, absent) == -1);
    }
    return failures != 0;
}

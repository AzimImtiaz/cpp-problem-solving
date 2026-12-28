#include "../../LeetCode/Binary_Search/0033_Search_in_Rotated_Sorted_Array.cpp"
#include "../check.hpp"

int run(vector<int> nums, int target) { return Solution().search(nums, target); }

int main() {
    CHECK(run({4, 5, 6, 7, 0, 1, 2}, 0) == 4);
    CHECK(run({4, 5, 6, 7, 0, 1, 2}, 3) == -1);
    CHECK(run({1}, 0) == -1);

    // Every rotation of every size up to 12, with present and absent targets.
    for (int size = 1; size <= 12; ++size) {
        for (int shift = 0; shift < size; ++shift) {
            vector<int> nums(size);
            for (int i = 0; i < size; ++i) nums[i] = 2 * ((i + shift) % size);
            for (int i = 0; i < size; ++i) CHECK(run(nums, nums[i]) == i);
            for (int absent = -1; absent <= 2 * size; absent += 2) CHECK(run(nums, absent) == -1);
        }
    }
    return failures != 0;
}

#include <random>
#include <set>
#include "../../LeetCode/Arrays/0015_3Sum.cpp"
#include "../check.hpp"

using Triplets = vector<vector<int>>;

Triplets run(vector<int> nums) {
    Triplets result = Solution().threeSum(nums);
    for (auto& triplet : result) sort(triplet.begin(), triplet.end());
    sort(result.begin(), result.end());
    return result;
}

Triplets bruteForce(vector<int> nums) {
    sort(nums.begin(), nums.end());
    set<vector<int>> found;
    for (size_t i = 0; i < nums.size(); ++i)
        for (size_t j = i + 1; j < nums.size(); ++j)
            for (size_t k = j + 1; k < nums.size(); ++k)
                if (nums[i] + nums[j] + nums[k] == 0) found.insert({nums[i], nums[j], nums[k]});
    return Triplets(found.begin(), found.end());
}

int main() {
    CHECK(run({-1, 0, 1, 2, -1, -4}) == Triplets({{-1, -1, 2}, {-1, 0, 1}}));
    CHECK(run({0, 1, 1}).empty());
    CHECK(run({0, 0, 0}) == Triplets(1, vector<int>(3, 0)));

    mt19937 rng(1);
    for (int round = 0; round < 500; ++round) {
        vector<int> nums(3 + rng() % 12);
        for (int& value : nums) value = static_cast<int>(rng() % 13) - 6;
        CHECK(run(nums) == bruteForce(nums));
    }
    return failures != 0;
}

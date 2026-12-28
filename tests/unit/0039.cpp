#include "../../LeetCode/Backtracking/0039_Combination_Sum.cpp"
#include "../check.hpp"

using Combinations = vector<vector<int>>;

Combinations run(vector<int> candidates, int target) {
    Combinations result = Solution().combinationSum(candidates, target);
    for (auto& combination : result) sort(combination.begin(), combination.end());
    sort(result.begin(), result.end());
    return result;
}

int main() {
    CHECK(run({2, 3, 6, 7}, 7) == Combinations({vector<int>({2, 2, 3}), vector<int>(1, 7)}));
    CHECK(run({2, 3, 5}, 8) ==
          Combinations({vector<int>({2, 2, 2, 2}), vector<int>({2, 3, 3}), vector<int>({3, 5})}));
    CHECK(run({2}, 1).empty());
    CHECK(run({7, 3, 2}, 7) == Combinations({vector<int>({2, 2, 3}), vector<int>(1, 7)}));
    return failures != 0;
}

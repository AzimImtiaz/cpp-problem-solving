#include "../../LeetCode/Arrays/0056_Merge_Intervals.cpp"
#include "../check.hpp"

using Intervals = vector<vector<int>>;

Intervals run(Intervals intervals) { return Solution().merge(intervals); }

int main() {
    CHECK(run({{1, 3}, {2, 6}, {8, 10}, {15, 18}}) == Intervals({{1, 6}, {8, 10}, {15, 18}}));
    CHECK(run({{1, 4}, {4, 5}}) == Intervals(1, vector<int>({1, 5})));
    CHECK(run({{4, 7}, {1, 4}}) == Intervals(1, vector<int>({1, 7})));
    CHECK(run({{1, 10}, {2, 3}}) == Intervals(1, vector<int>({1, 10})));
    CHECK(run({{0, 0}, {2, 2}}) == Intervals({{0, 0}, {2, 2}}));
    return failures != 0;
}

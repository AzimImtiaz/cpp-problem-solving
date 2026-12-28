#include "../../LeetCode/Graphs/0994_Rotting_Oranges.cpp"
#include "../check.hpp"

int run(vector<vector<int>> grid) { return Solution().orangesRotting(grid); }

int main() {
    CHECK(run({{2, 1, 1}, {1, 1, 0}, {0, 1, 1}}) == 4);
    CHECK(run({{2, 1, 1}, {0, 1, 1}, {1, 0, 1}}) == -1);
    CHECK(run(vector<vector<int>>(1, vector<int>({0, 2}))) == 0);
    CHECK(run(vector<vector<int>>(1, vector<int>(1, 0))) == 0);
    CHECK(run(vector<vector<int>>(1, vector<int>(1, 1))) == -1);
    CHECK(run(vector<vector<int>>(1, vector<int>({2, 1, 1, 1, 2}))) == 2);
    return failures != 0;
}

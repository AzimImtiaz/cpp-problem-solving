/*
 * Problem:  994. Rotting Oranges
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/rotting-oranges/
 * Topics:   Grid Graphs, Multi-Source BFS
 *
 * Summary:  Each minute, rot spreads to fresh oranges next to rotten ones. Find how
 *           long until none are fresh, or return -1 if some never rot.
 * Approach: Start a BFS from all rotten oranges at once. Each BFS level is one minute.
 *           Count the fresh oranges to know when to stop and whether any are left.
 *
 * Time:     O(m * n)
 * Space:    O(m * n)
 */
#include <queue>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        const int rows = grid.size(), cols = grid[0].size();
        queue<pair<int, int>> rotten;
        int fresh = 0;
        for (int row = 0; row < rows; ++row) {
            for (int col = 0; col < cols; ++col) {
                if (grid[row][col] == 2) rotten.push({row, col});
                if (grid[row][col] == 1) ++fresh;
            }
        }

        const int rowStep[] = {1, -1, 0, 0};
        const int colStep[] = {0, 0, 1, -1};
        int minutes = 0;
        while (fresh > 0 && !rotten.empty()) {
            ++minutes;
            for (int remaining = rotten.size(); remaining > 0; --remaining) {
                const pair<int, int> cell = rotten.front();
                rotten.pop();
                for (int d = 0; d < 4; ++d) {
                    const int row = cell.first + rowStep[d];
                    const int col = cell.second + colStep[d];
                    if (row < 0 || row >= rows || col < 0 || col >= cols) continue;
                    if (grid[row][col] != 1) continue;
                    grid[row][col] = 2;
                    --fresh;
                    rotten.push({row, col});
                }
            }
        }
        return fresh == 0 ? minutes : -1;
    }
};

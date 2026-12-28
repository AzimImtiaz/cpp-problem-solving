/*
 * Problem:  1829E - The Lakes
 * Source:   Codeforces (rated 1100)
 * URL:      https://codeforces.com/problemset/problem/1829/E
 * Topics:   DFS, Flood Fill, Grid Graphs
 *
 * Summary:  In a grid of water depths, a lake is a 4-connected group of non-zero
 *           cells. Find the largest total depth of any lake.
 * Approach: Run a DFS from every unvisited water cell and add up its component. A
 *           cell is set to 0 when it is pushed, so it is counted once. An explicit
 *           stack avoids deep recursion on grids with up to 10^6 cells.
 *
 * Time:     O(n * m)
 * Space:    O(n * m)
 */
#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int drainLake(vector<vector<int>>& depth, int startRow, int startCol) {
    static const int rowStep[] = {1, -1, 0, 0};
    static const int colStep[] = {0, 0, 1, -1};
    const int rows = depth.size(), cols = depth[0].size();

    int volume = depth[startRow][startCol];
    depth[startRow][startCol] = 0;
    vector<pair<int, int>> pending{{startRow, startCol}};

    while (!pending.empty()) {
        const pair<int, int> cell = pending.back();
        pending.pop_back();
        for (int d = 0; d < 4; ++d) {
            const int row = cell.first + rowStep[d];
            const int col = cell.second + colStep[d];
            if (row < 0 || row >= rows || col < 0 || col >= cols) continue;
            if (depth[row][col] == 0) continue;
            volume += depth[row][col];
            depth[row][col] = 0;
            pending.push_back({row, col});
        }
    }
    return volume;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCount;
    cin >> testCount;
    while (testCount--) {
        int rows, cols;
        cin >> rows >> cols;
        vector<vector<int>> depth(rows, vector<int>(cols));
        for (auto& row : depth) {
            for (int& cell : row) cin >> cell;
        }

        int largest = 0;
        for (int row = 0; row < rows; ++row) {
            for (int col = 0; col < cols; ++col) {
                if (depth[row][col] > 0) {
                    largest = max(largest, drainLake(depth, row, col));
                }
            }
        }
        cout << largest << '\n';
    }
    return 0;
}

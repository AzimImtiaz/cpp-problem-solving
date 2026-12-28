/*
 * Problem:  263A - Beautiful Matrix
 * Source:   Codeforces (rated 800)
 * URL:      https://codeforces.com/problemset/problem/263/A
 * Topics:   Implementation, Matrix
 *
 * Summary:  A 5x5 matrix holds a single 1. Find how many swaps of neighboring rows or
 *           columns bring it to the center.
 * Approach: Each swap moves the 1 by one row or one column, so the answer is its
 *           Manhattan distance from the center.
 *
 * Time:     O(1), always 25 cells
 * Space:    O(1)
 */
#include <cstdlib>
#include <iostream>
using namespace std;

int main() {
    for (int row = 1; row <= 5; ++row) {
        for (int col = 1; col <= 5; ++col) {
            int cell;
            cin >> cell;
            if (cell == 1) cout << abs(row - 3) + abs(col - 3) << '\n';
        }
    }
    return 0;
}

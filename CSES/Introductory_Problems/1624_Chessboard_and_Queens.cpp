/*
 * Problem:  1624 - Chessboard and Queens
 * Source:   CSES Problem Set (Introductory Problems)
 * URL:      https://cses.fi/problemset/task/1624
 * Topics:   Recursion, Backtracking
 *
 * Summary:  Count the ways to place eight non-attacking queens on a chessboard where
 *           some squares are reserved and cannot hold a queen.
 * Approach: Place one queen per row. Track used columns and both diagonal directions
 *           so each square is checked in O(1), and undo the choice after recursing.
 *
 * Time:     O(N!) upper bound with N = 8; pruning visits far fewer states
 * Space:    O(N)
 */
#include <array>
#include <iostream>
#include <string>
using namespace std;

const int SIZE = 8;

array<string, SIZE> board;
array<bool, SIZE> columnUsed;
array<bool, 2 * SIZE> diagonalUsed, antiDiagonalUsed;

int countPlacements(int row) {
    if (row == SIZE) return 1;

    int ways = 0;
    for (int col = 0; col < SIZE; ++col) {
        bool& column = columnUsed[col];
        bool& diagonal = diagonalUsed[row + col];
        bool& antiDiagonal = antiDiagonalUsed[row - col + SIZE];
        if (board[row][col] == '*' || column || diagonal || antiDiagonal) continue;

        column = diagonal = antiDiagonal = true;
        ways += countPlacements(row + 1);
        column = diagonal = antiDiagonal = false;
    }
    return ways;
}

int main() {
    for (string& row : board) cin >> row;
    cout << countPlacements(0) << '\n';
    return 0;
}

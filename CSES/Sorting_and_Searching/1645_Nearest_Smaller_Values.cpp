/*
 * Problem:  1645 - Nearest Smaller Values
 * Source:   CSES Problem Set (Sorting and Searching)
 * URL:      https://cses.fi/problemset/task/1645
 * Topics:   Monotonic Stack
 *
 * Summary:  For each position, find the nearest position to its left that holds a
 *           strictly smaller value, or 0 if there is none.
 * Approach: Keep a stack of positions with increasing values. Values that are not
 *           smaller than the current one can never be an answer again, so pop them.
 *           The remaining top is the answer.
 *
 * Time:     O(n), since each position is pushed and popped at most once
 * Space:    O(n)
 */
#include <iostream>
#include <stack>
#include <utility>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    stack<pair<int, int>> candidates;  // {value, position}
    for (int position = 1; position <= n; ++position) {
        int value;
        cin >> value;
        while (!candidates.empty() && candidates.top().first >= value) candidates.pop();
        cout << (candidates.empty() ? 0 : candidates.top().second) << ' ';
        candidates.push({value, position});
    }
    cout << '\n';
    return 0;
}

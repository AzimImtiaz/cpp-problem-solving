/*
 * Problem:  580A - Kefa and First Steps
 * Source:   Codeforces (rated 900)
 * URL:      https://codeforces.com/problemset/problem/580/A
 * Topics:   Arrays, Dynamic Programming
 *
 * Summary:  Find the length of the longest contiguous non-decreasing segment.
 * Approach: Track the length of the run ending at the current element. Extend it
 *           when the value does not drop, otherwise start again at 1.
 *
 * Time:     O(n)
 * Space:    O(1)
 */
#include <algorithm>
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int previous = 0, currentRun = 0, longestRun = 0;
    for (int i = 0; i < n; ++i) {
        int value;
        cin >> value;
        currentRun = value >= previous ? currentRun + 1 : 1;
        longestRun = max(longestRun, currentRun);
        previous = value;
    }

    cout << longestRun << '\n';
    return 0;
}

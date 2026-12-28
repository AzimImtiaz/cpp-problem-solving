/*
 * Problem:  1094 - Increasing Array
 * Source:   CSES Problem Set (Introductory Problems)
 * URL:      https://cses.fi/problemset/task/1094
 * Topics:   Arrays, Greedy
 *
 * Summary:  Find the fewest +1 moves that make every element at least as large as the
 *           one before it.
 * Approach: Keep the largest value so far. Raising a smaller element exactly to that
 *           value is necessary, and raising it further never helps.
 *
 * Time:     O(n)
 * Space:    O(1)
 */
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long moves = 0;
    int largest = 0;
    while (n--) {
        int value;
        cin >> value;
        if (value < largest) {
            moves += largest - value;
        } else {
            largest = value;
        }
    }

    cout << moves << '\n';
    return 0;
}

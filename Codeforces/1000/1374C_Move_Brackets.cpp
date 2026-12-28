/*
 * Problem:  1374C - Move Brackets
 * Source:   Codeforces (rated 1000)
 * URL:      https://codeforces.com/problemset/problem/1374/C
 * Topics:   Greedy, Strings, Stack (as a counter)
 *
 * Summary:  A string has equally many '(' and ')'. One move takes any character to
 *           the start or the end. Find the fewest moves that balance the string.
 * Approach: Scan while counting unmatched '('. A ')' with nothing to match has to be
 *           moved, and moving it to the end is always enough. The answer is the
 *           number of such brackets.
 *
 * Time:     O(n) per test case
 * Space:    O(n) for the input string
 */
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCount;
    cin >> testCount;
    while (testCount--) {
        int length;
        string brackets;
        cin >> length >> brackets;

        int openCount = 0, moves = 0;
        for (char bracket : brackets) {
            if (bracket == '(') {
                ++openCount;
            } else if (openCount > 0) {
                --openCount;
            } else {
                ++moves;
            }
        }
        cout << moves << '\n';
    }
    return 0;
}

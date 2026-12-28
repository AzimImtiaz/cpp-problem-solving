/*
 * Problem:  4A - Watermelon
 * Source:   Codeforces (rated 800)
 * URL:      https://codeforces.com/problemset/problem/4/A
 * Topics:   Math
 *
 * Summary:  Decide whether a weight can be split into two positive even parts.
 * Approach: Two even parts always have an even sum, and the smallest such sum is
 *           2 + 2 = 4. Every even weight from 4 upwards works as 2 + (w - 2).
 *
 * Time:     O(1)
 * Space:    O(1)
 */
#include <iostream>
using namespace std;

int main() {
    int weight;
    cin >> weight;
    cout << (weight % 2 == 0 && weight > 2 ? "YES" : "NO") << '\n';
    return 0;
}

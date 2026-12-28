/*
 * Problem:  1083 - Missing Number
 * Source:   CSES Problem Set (Introductory Problems)
 * URL:      https://cses.fi/problemset/task/1083
 * Topics:   Math, Arrays
 *
 * Summary:  Given all numbers from 1 to n except one, find the missing number.
 * Approach: Subtract every given number from the full sum n(n + 1) / 2. What is left
 *           is the missing number.
 *
 * Time:     O(n)
 * Space:    O(1)
 */
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    long long missing = n * (n + 1) / 2;
    for (int i = 1; i < n; ++i) {
        int value;
        cin >> value;
        missing -= value;
    }

    cout << missing << '\n';
    return 0;
}

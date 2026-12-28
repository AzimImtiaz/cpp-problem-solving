/*
 * Problem:  1352A - Sum of Round Numbers
 * Source:   Codeforces (rated 800)
 * URL:      https://codeforces.com/problemset/problem/1352/A
 * Topics:   Implementation, Math
 *
 * Summary:  Write n as the sum of as few "round" numbers as possible, where a round
 *           number has exactly one non-zero digit (for example 7, 40 or 9000).
 * Approach: Each round number can account for only one non-zero digit of n, so the
 *           minimum is one term per non-zero digit, scaled by its place value.
 *
 * Time:     O(log n) per test case
 * Space:    O(log n)
 */
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCount;
    cin >> testCount;
    while (testCount--) {
        string number;
        cin >> number;

        vector<string> terms;
        for (size_t i = 0; i < number.size(); ++i) {
            if (number[i] != '0') {
                terms.push_back(number[i] + string(number.size() - 1 - i, '0'));
            }
        }

        cout << terms.size() << '\n';
        for (size_t i = 0; i < terms.size(); ++i) {
            cout << (i ? " " : "") << terms[i];
        }
        cout << '\n';
    }
    return 0;
}

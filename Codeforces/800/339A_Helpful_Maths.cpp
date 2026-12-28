/*
 * Problem:  339A - Helpful Maths
 * Source:   Codeforces (rated 800)
 * URL:      https://codeforces.com/problemset/problem/339/A
 * Topics:   Strings, Sorting
 *
 * Summary:  Rewrite a sum such as "3+2+1" with its numbers in non-decreasing order.
 * Approach: Every number is a single digit, so the digits are the characters at even
 *           positions. Collect them, sort them, and join them with '+'.
 *
 * Time:     O(n log n)
 * Space:    O(n)
 */
#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string expression;
    cin >> expression;

    string digits;
    for (size_t i = 0; i < expression.size(); i += 2) digits += expression[i];
    sort(digits.begin(), digits.end());

    for (size_t i = 0; i < digits.size(); ++i) {
        if (i > 0) cout << '+';
        cout << digits[i];
    }
    cout << '\n';
    return 0;
}

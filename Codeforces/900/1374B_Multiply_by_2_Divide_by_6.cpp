/*
 * Problem:  1374B - Multiply by 2, divide by 6
 * Source:   Codeforces (rated 900)
 * URL:      https://codeforces.com/problemset/problem/1374/B
 * Topics:   Number Theory
 *
 * Summary:  One move multiplies n by 2 or, if divisible, divides it by 6. Find the
 *           fewest moves that turn n into 1, or report -1.
 * Approach: Factor n as 2^a * 3^b * r. No move can remove r, so r must be 1. Each
 *           division uses one 2 and one 3, so exactly b divisions are needed and
 *           b - a extra 2s must be added first. This is impossible when a > b.
 *           Total moves: b + (b - a).
 *
 * Time:     O(log n) per test case
 * Space:    O(1)
 */
#include <iostream>
using namespace std;

int removeFactor(int& n, int factor) {
    int exponent = 0;
    while (n % factor == 0) {
        n /= factor;
        ++exponent;
    }
    return exponent;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCount;
    cin >> testCount;
    while (testCount--) {
        int n;
        cin >> n;
        const int twos = removeFactor(n, 2);
        const int threes = removeFactor(n, 3);
        const bool possible = n == 1 && twos <= threes;
        cout << (possible ? 2 * threes - twos : -1) << '\n';
    }
    return 0;
}

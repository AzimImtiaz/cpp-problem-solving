/*
 * Problem:  1095 - Exponentiation
 * Source:   CSES Problem Set (Mathematics)
 * URL:      https://cses.fi/problemset/task/1095
 * Topics:   Modular Arithmetic, Binary Exponentiation
 *
 * Summary:  Compute a^b modulo 10^9 + 7 for many pairs, with 0^0 defined as 1.
 * Approach: Square the base for every bit of the exponent and multiply it into the
 *           result when that bit is set.
 *
 * Time:     O(log b) per query
 * Space:    O(1)
 */
#include <iostream>
using namespace std;

const long long MOD = 1000000007;

long long power(long long base, long long exponent) {
    long long result = 1;
    base %= MOD;
    while (exponent > 0) {
        if (exponent & 1) result = result * base % MOD;
        base = base * base % MOD;
        exponent >>= 1;
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int queryCount;
    cin >> queryCount;
    while (queryCount--) {
        long long base, exponent;
        cin >> base >> exponent;
        cout << power(base, exponent) << '\n';
    }
    return 0;
}

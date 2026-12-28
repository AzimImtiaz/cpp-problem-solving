/*
 * Problem:  230B - T-primes
 * Source:   Codeforces (rated 1300)
 * URL:      https://codeforces.com/problemset/problem/230/B
 * Topics:   Number Theory, Sieve of Eratosthenes
 *
 * Summary:  For each number up to 10^12, decide whether it has exactly three divisors.
 * Approach: Only squares of primes have exactly three divisors (1, p and p^2). Sieve
 *           the primes up to 10^6, then check that x is a perfect square whose root
 *           is prime.
 *
 * Time:     O(L log log L + n), where L = 10^6
 * Space:    O(L)
 */
#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

const int LIMIT = 1000000;

vector<bool> sievePrimes() {
    vector<bool> isPrime(LIMIT + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int p = 2; p * p <= LIMIT; ++p) {
        if (!isPrime[p]) continue;
        for (int multiple = p * p; multiple <= LIMIT; multiple += p) isPrime[multiple] = false;
    }
    return isPrime;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const vector<bool> isPrime = sievePrimes();
    int n;
    cin >> n;
    while (n--) {
        long long value;
        cin >> value;
        const long long root = llround(sqrt(static_cast<double>(value)));
        cout << (root * root == value && isPrime[root] ? "YES" : "NO") << '\n';
    }
    return 0;
}

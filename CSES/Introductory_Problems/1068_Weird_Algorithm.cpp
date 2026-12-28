/*
 * Problem:  1068 - Weird Algorithm
 * Source:   CSES Problem Set (Introductory Problems)
 * URL:      https://cses.fi/problemset/task/1068
 * Topics:   Simulation
 *
 * Summary:  Halve n when it is even, otherwise replace it with 3n + 1. Print every
 *           value until n becomes 1.
 * Approach: Simulate the steps. Values can grow beyond 32 bits, so use long long.
 *
 * Time:     O(number of steps)
 * Space:    O(1)
 */
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    cout << n;
    while (n != 1) {
        n = n % 2 == 0 ? n / 2 : 3 * n + 1;
        cout << ' ' << n;
    }
    cout << '\n';
    return 0;
}

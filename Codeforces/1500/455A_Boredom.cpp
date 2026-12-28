/*
 * Problem:  455A - Boredom
 * Source:   Codeforces (rated 1500)
 * URL:      https://codeforces.com/problemset/problem/455/A
 * Topics:   Dynamic Programming, Counting
 *
 * Summary:  Taking an element of value v earns v points but deletes every v - 1 and
 *           v + 1. Maximize the total points.
 * Approach: Once v is chosen, all copies of v can be taken for v * count[v] points.
 *           Go through the values in order: either skip v, or take it on top of the
 *           best result that ignores v - 1.
 *
 * Time:     O(n + V), where V = 10^5 is the largest value
 * Space:    O(V)
 */
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

const int MAX_VALUE = 100000;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> count(MAX_VALUE + 1, 0);
    while (n--) {
        int value;
        cin >> value;
        ++count[value];
    }

    long long bestBeforePrevious = 0, best = 0;
    for (int value = 1; value <= MAX_VALUE; ++value) {
        const long long bestHere = max(best, bestBeforePrevious + value * count[value]);
        bestBeforePrevious = best;
        best = bestHere;
    }

    cout << best << '\n';
    return 0;
}

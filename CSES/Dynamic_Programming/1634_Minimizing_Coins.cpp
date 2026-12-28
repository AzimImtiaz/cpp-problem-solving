/*
 * Problem:  1634 - Minimizing Coins
 * Source:   CSES Problem Set (Dynamic Programming)
 * URL:      https://cses.fi/problemset/task/1634
 * Topics:   Dynamic Programming, Unbounded Knapsack
 *
 * Summary:  Find the fewest coins that sum to x, with unlimited coins of each value,
 *           or -1 if x cannot be formed.
 * Approach: Let fewest[s] be the answer for sum s. The last coin used has some value
 *           c, so fewest[s] = min(fewest[s - c]) + 1 over all coins c <= s.
 *
 * Time:     O(n * x)
 * Space:    O(x)
 */
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int coinCount, target;
    cin >> coinCount >> target;
    vector<int> coins(coinCount);
    for (int& coin : coins) cin >> coin;

    const int unreachable = target + 1;
    vector<int> fewest(target + 1, unreachable);
    fewest[0] = 0;
    for (int coin : coins) {
        for (int sum = coin; sum <= target; ++sum) {
            fewest[sum] = min(fewest[sum], fewest[sum - coin] + 1);
        }
    }

    cout << (fewest[target] == unreachable ? -1 : fewest[target]) << '\n';
    return 0;
}

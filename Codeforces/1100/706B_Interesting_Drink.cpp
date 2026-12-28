/*
 * Problem:  706B - Interesting drink
 * Source:   Codeforces (rated 1100)
 * URL:      https://codeforces.com/problemset/problem/706/B
 * Topics:   Binary Search, Sorting
 *
 * Summary:  Given the price of a drink in n shops, answer q queries asking how many
 *           shops are affordable with a given budget.
 * Approach: Sort the prices once. For each budget, upper_bound finds the first price
 *           above it, and its index is the number of affordable shops.
 *
 * Time:     O((n + q) log n)
 * Space:    O(n)
 */
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int shopCount;
    cin >> shopCount;
    vector<int> prices(shopCount);
    for (int& price : prices) cin >> price;
    sort(prices.begin(), prices.end());

    int dayCount;
    cin >> dayCount;
    while (dayCount--) {
        int budget;
        cin >> budget;
        cout << upper_bound(prices.begin(), prices.end(), budget) - prices.begin() << '\n';
    }
    return 0;
}

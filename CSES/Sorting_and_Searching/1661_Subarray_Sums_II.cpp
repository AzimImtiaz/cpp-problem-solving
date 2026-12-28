/*
 * Problem:  1661 - Subarray Sums II
 * Source:   CSES Problem Set (Sorting and Searching)
 * URL:      https://cses.fi/problemset/task/1661
 * Topics:   Prefix Sums, Maps
 *
 * Summary:  Count the subarrays with sum x. Values may be negative.
 * Approach: A subarray ending here has sum x exactly when an earlier prefix sum equals
 *           the current one minus x. Keep a map from prefix sum to how often it has
 *           occurred, starting with the empty prefix.
 *
 * Time:     O(n log n)
 * Space:    O(n)
 */
#include <iostream>
#include <map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long target;
    cin >> n >> target;

    map<long long, int> prefixCount;
    prefixCount[0] = 1;
    long long prefix = 0, subarrays = 0;
    while (n--) {
        long long value;
        cin >> value;
        prefix += value;
        const auto match = prefixCount.find(prefix - target);
        if (match != prefixCount.end()) subarrays += match->second;
        ++prefixCount[prefix];
    }

    cout << subarrays << '\n';
    return 0;
}

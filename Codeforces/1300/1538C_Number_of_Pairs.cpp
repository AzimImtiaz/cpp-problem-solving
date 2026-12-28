/*
 * Problem:  1538C - Number of Pairs
 * Source:   Codeforces (rated 1300)
 * URL:      https://codeforces.com/problemset/problem/1538/C
 * Topics:   Sorting, Two Pointers
 *
 * Summary:  Count the pairs whose sum lies between l and r inclusive.
 * Approach: The answer is (pairs with sum <= r) minus (pairs with sum <= l - 1). On a
 *           sorted array each count takes one two-pointer pass: when the smallest and
 *           largest remaining values fit, the smallest fits with everything between.
 *
 * Time:     O(n log n) per test case
 * Space:    O(n)
 */
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

long long countPairsUpTo(const vector<int>& sorted, int limit) {
    long long pairs = 0;
    int low = 0, high = static_cast<int>(sorted.size()) - 1;
    while (low < high) {
        if (sorted[low] <= limit - sorted[high]) {
            pairs += high - low;
            ++low;
        } else {
            --high;
        }
    }
    return pairs;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCount;
    cin >> testCount;
    while (testCount--) {
        int n, minSum, maxSum;
        cin >> n >> minSum >> maxSum;
        vector<int> values(n);
        for (int& value : values) cin >> value;
        sort(values.begin(), values.end());
        cout << countPairsUpTo(values, maxSum) - countPairsUpTo(values, minSum - 1) << '\n';
    }
    return 0;
}

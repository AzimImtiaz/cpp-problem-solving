/*
 * Problem:  1201C - Maximum Median
 * Source:   Codeforces (rated 1400)
 * URL:      https://codeforces.com/problemset/problem/1201/C
 * Topics:   Binary Search on the Answer, Sorting, Greedy
 *
 * Summary:  With at most k increments of single elements, maximize the median of an
 *           array of odd length.
 * Approach: After sorting, a median of at least m needs every element from the middle
 *           onwards to be at least m. That cost grows with m, so binary search for the
 *           largest affordable value.
 *
 * Time:     O(n log n + n log(max value + k))
 * Space:    O(n)
 */
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

long long costToReach(const vector<long long>& sorted, long long median) {
    long long cost = 0;
    for (size_t i = sorted.size() / 2; i < sorted.size() && sorted[i] < median; ++i) {
        cost += median - sorted[i];
    }
    return cost;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long operations;
    cin >> n >> operations;
    vector<long long> values(n);
    for (long long& value : values) cin >> value;
    sort(values.begin(), values.end());

    long long affordable = values[n / 2], tooHigh = values[n / 2] + operations + 1;
    while (tooHigh - affordable > 1) {
        const long long middle = (affordable + tooHigh) / 2;
        if (costToReach(values, middle) <= operations) {
            affordable = middle;
        } else {
            tooHigh = middle;
        }
    }

    cout << affordable << '\n';
    return 0;
}

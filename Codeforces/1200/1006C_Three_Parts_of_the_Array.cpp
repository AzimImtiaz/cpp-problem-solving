/*
 * Problem:  1006C - Three Parts of the Array
 * Source:   Codeforces (rated 1200)
 * URL:      https://codeforces.com/problemset/problem/1006/C
 * Topics:   Two Pointers
 *
 * Summary:  Split an array of positive integers into three contiguous parts, possibly
 *           empty, so that the first and third sums are equal and as large as possible.
 * Approach: Grow a prefix and a suffix towards each other, always extending the one
 *           with the smaller sum. All values are positive, so no matching pair of sums
 *           is skipped. The last match found is the largest.
 *
 * Time:     O(n)
 * Space:    O(n)
 */
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> values(n);
    for (int& value : values) cin >> value;

    int left = 0, right = n;
    long long prefixSum = 0, suffixSum = 0, best = 0;
    while (left < right) {
        if (prefixSum <= suffixSum) {
            prefixSum += values[left++];
        } else {
            suffixSum += values[--right];
        }
        if (prefixSum == suffixSum) best = prefixSum;
    }

    cout << best << '\n';
    return 0;
}

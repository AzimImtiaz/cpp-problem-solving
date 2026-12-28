/*
 * Problem:  1520D - Same Differences
 * Source:   Codeforces (rated 1200)
 * URL:      https://codeforces.com/problemset/problem/1520/D
 * Topics:   Hashing, Counting
 *
 * Summary:  Count pairs i < j with a[j] - a[i] = j - i.
 * Approach: The condition is equivalent to a[j] - j = a[i] - i. Store how often each
 *           value of a[i] - i has appeared, and add that count for every new element.
 *
 * Time:     O(n) expected
 * Space:    O(n)
 */
#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCount;
    cin >> testCount;
    while (testCount--) {
        int n;
        cin >> n;

        unordered_map<int, int> seen;
        long long pairs = 0;
        for (int i = 0; i < n; ++i) {
            int value;
            cin >> value;
            pairs += seen[value - i]++;
        }
        cout << pairs << '\n';
    }
    return 0;
}

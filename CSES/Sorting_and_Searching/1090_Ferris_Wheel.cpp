/*
 * Problem:  1090 - Ferris Wheel
 * Source:   CSES Problem Set (Sorting and Searching)
 * URL:      https://cses.fi/problemset/task/1090
 * Topics:   Sorting, Two Pointers, Greedy
 *
 * Summary:  Each gondola holds one or two children with total weight at most x. Find
 *           the minimum number of gondolas.
 * Approach: Sort by weight. The heaviest remaining child always needs a gondola, and
 *           shares it with the lightest remaining child when the two fit. If the
 *           lightest does not fit, nobody does.
 *
 * Time:     O(n log n)
 * Space:    O(n)
 */
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int childCount, maxWeight;
    cin >> childCount >> maxWeight;
    vector<int> weights(childCount);
    for (int& weight : weights) cin >> weight;
    sort(weights.begin(), weights.end());

    int lightest = 0, heaviest = childCount - 1, gondolas = 0;
    while (lightest <= heaviest) {
        if (weights[lightest] <= maxWeight - weights[heaviest]) ++lightest;
        --heaviest;
        ++gondolas;
    }

    cout << gondolas << '\n';
    return 0;
}

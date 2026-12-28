/*
 * Problem:  339D - Xenia and Bit Operations
 * Source:   Codeforces (rated 1700)
 * URL:      https://codeforces.com/problemset/problem/339/D
 * Topics:   Segment Tree, Bit Manipulation
 *
 * Summary:  Reduce 2^n numbers to one by combining neighbors with OR, then XOR, then
 *           OR and so on. Print the result after each single-element update.
 * Approach: The reduction is a perfect segment tree whose levels alternate between OR
 *           and XOR, starting with OR above the leaves. An update recomputes only the
 *           n nodes on the path from the changed leaf to the root.
 *
 * Time:     O(2^n + m * n)
 * Space:    O(2^n)
 */
#include <iostream>
#include <vector>
using namespace std;

int combine(int left, int right, bool useOr) {
    return useOr ? (left | right) : (left ^ right);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int levels, queryCount;
    cin >> levels >> queryCount;
    const int leafCount = 1 << levels;

    vector<int> tree(2 * leafCount);
    for (int i = 0; i < leafCount; ++i) cin >> tree[leafCount + i];

    bool useOr = true;
    for (int width = leafCount / 2; width >= 1; width /= 2) {
        for (int node = width; node < 2 * width; ++node) {
            tree[node] = combine(tree[2 * node], tree[2 * node + 1], useOr);
        }
        useOr = !useOr;
    }

    while (queryCount--) {
        int position, value;
        cin >> position >> value;
        int node = leafCount + position - 1;
        tree[node] = value;
        useOr = true;
        for (node /= 2; node >= 1; node /= 2) {
            tree[node] = combine(tree[2 * node], tree[2 * node + 1], useOr);
            useOr = !useOr;
        }
        cout << tree[1] << '\n';
    }
    return 0;
}

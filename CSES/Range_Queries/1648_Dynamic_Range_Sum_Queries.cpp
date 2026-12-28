/*
 * Problem:  1648 - Dynamic Range Sum Queries
 * Source:   CSES Problem Set (Range Queries)
 * URL:      https://cses.fi/problemset/task/1648
 * Topics:   Fenwick Tree (Binary Indexed Tree)
 *
 * Summary:  Support changing one value and asking for the sum of a range.
 * Approach: A Fenwick tree adds to a position and returns prefix sums in O(log n). An
 *           assignment adds the difference from the old value, and a range sum is the
 *           difference of two prefix sums.
 *
 * Time:     O((n + q) log n)
 * Space:    O(n)
 */
#include <iostream>
#include <vector>
using namespace std;

class FenwickTree {
public:
    explicit FenwickTree(int size) : tree(size + 1, 0) {}

    void add(int position, long long amount) {
        for (; position < static_cast<int>(tree.size()); position += position & -position) {
            tree[position] += amount;
        }
    }

    long long prefixSum(int position) const {
        long long sum = 0;
        for (; position > 0; position -= position & -position) sum += tree[position];
        return sum;
    }

private:
    vector<long long> tree;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, queryCount;
    cin >> n >> queryCount;
    vector<long long> values(n + 1);
    FenwickTree sums(n);
    for (int i = 1; i <= n; ++i) {
        cin >> values[i];
        sums.add(i, values[i]);
    }

    while (queryCount--) {
        int type, first, second;
        cin >> type >> first >> second;
        if (type == 1) {
            sums.add(first, second - values[first]);
            values[first] = second;
        } else {
            cout << sums.prefixSum(second) - sums.prefixSum(first - 1) << '\n';
        }
    }
    return 0;
}

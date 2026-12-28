/*
 * Problem:  1639 - Edit Distance
 * Source:   CSES Problem Set (Dynamic Programming)
 * URL:      https://cses.fi/problemset/task/1639
 * Topics:   Dynamic Programming, Strings
 *
 * Summary:  Find the fewest single-character insertions, deletions and replacements
 *           that turn one string into another.
 * Approach: Compare prefixes. The last characters are either matched or replaced
 *           (diagonal), or one of them is deleted or inserted (above or left). Each
 *           row depends only on the one before it, so two rows are enough.
 *
 * Time:     O(n * m)
 * Space:    O(m)
 */
#include <algorithm>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>
using namespace std;

int main() {
    string from, to;
    cin >> from >> to;

    vector<int> previous(to.size() + 1), current(to.size() + 1);
    iota(previous.begin(), previous.end(), 0);
    for (size_t i = 1; i <= from.size(); ++i) {
        current[0] = static_cast<int>(i);
        for (size_t j = 1; j <= to.size(); ++j) {
            const int replaceOrKeep = previous[j - 1] + (from[i - 1] != to[j - 1]);
            const int insertOrDelete = min(previous[j], current[j - 1]) + 1;
            current[j] = min(replaceOrKeep, insertOrDelete);
        }
        swap(previous, current);
    }

    cout << previous[to.size()] << '\n';
    return 0;
}

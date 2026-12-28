/*
 * Problem:  277A - Learning Languages
 * Source:   Codeforces (rated 1400)
 * URL:      https://codeforces.com/problemset/problem/277/A
 * Topics:   Disjoint Set Union, Connected Components
 *
 * Summary:  Employees can communicate through shared languages, directly or through
 *           others. Find the fewest language courses that connect everyone.
 * Approach: Join each employee with the languages they know in a DSU. Connecting c
 *           groups takes c - 1 courses. If nobody knows any language, there is no
 *           group to join, so all n employees need a course.
 *
 * Time:     O(n * m * log(n + m))
 * Space:    O(n + m)
 */
#include <iostream>
#include <numeric>
#include <set>
#include <vector>
using namespace std;

int findRoot(vector<int>& parent, int node) {
    while (parent[node] != node) {
        parent[node] = parent[parent[node]];
        node = parent[node];
    }
    return node;
}

int main() {
    int employeeCount, languageCount;
    cin >> employeeCount >> languageCount;

    vector<int> parent(employeeCount + languageCount + 1);
    iota(parent.begin(), parent.end(), 0);

    bool anyLanguageKnown = false;
    for (int employee = 0; employee < employeeCount; ++employee) {
        int known;
        cin >> known;
        while (known--) {
            int language;
            cin >> language;
            anyLanguageKnown = true;
            parent[findRoot(parent, employee)] = findRoot(parent, employeeCount + language);
        }
    }

    set<int> groups;
    for (int employee = 0; employee < employeeCount; ++employee) {
        groups.insert(findRoot(parent, employee));
    }
    cout << groups.size() - (anyLanguageKnown ? 1 : 0) << '\n';
    return 0;
}

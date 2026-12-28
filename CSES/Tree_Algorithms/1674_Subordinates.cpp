/*
 * Problem:  1674 - Subordinates
 * Source:   CSES Problem Set (Tree Algorithms)
 * URL:      https://cses.fi/problemset/task/1674
 * Topics:   Trees, DFS, Subtree Sizes
 *
 * Summary:  Given each employee's direct boss, count the direct and indirect
 *           subordinates of every employee.
 * Approach: List employees in DFS order from the director, so each boss comes before
 *           their subordinates. Going through that order backwards, every total is
 *           final by the time it is added to the boss. An explicit stack keeps a chain
 *           of 2 * 10^5 employees from overflowing the call stack.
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

    int employeeCount;
    cin >> employeeCount;
    vector<int> boss(employeeCount + 1, 0);
    vector<vector<int>> reports(employeeCount + 1);
    for (int employee = 2; employee <= employeeCount; ++employee) {
        cin >> boss[employee];
        reports[boss[employee]].push_back(employee);
    }

    vector<int> order, pending{1};
    while (!pending.empty()) {
        const int employee = pending.back();
        pending.pop_back();
        order.push_back(employee);
        for (int report : reports[employee]) pending.push_back(report);
    }

    vector<int> subordinates(employeeCount + 1, 0);
    for (int i = employeeCount - 1; i > 0; --i) {
        const int employee = order[i];
        subordinates[boss[employee]] += subordinates[employee] + 1;
    }

    for (int employee = 1; employee <= employeeCount; ++employee) {
        cout << subordinates[employee] << ' ';
    }
    cout << '\n';
    return 0;
}

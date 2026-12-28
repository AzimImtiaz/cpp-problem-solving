/*
 * Problem:  1679 - Course Schedule
 * Source:   CSES Problem Set (Graph Algorithms)
 * URL:      https://cses.fi/problemset/task/1679
 * Topics:   Topological Sort, Kahn's Algorithm
 *
 * Summary:  Order the courses so that every requirement comes first, or report that no
 *           such order exists.
 * Approach: Repeatedly take a course with no unmet requirements and mark it as met for
 *           the courses that depend on it. Courses on a cycle never become available,
 *           so an incomplete order means it is impossible.
 *
 * Time:     O(n + m)
 * Space:    O(n + m)
 */
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int courseCount, requirementCount;
    cin >> courseCount >> requirementCount;
    vector<vector<int>> unlocks(courseCount + 1);
    vector<int> unmet(courseCount + 1, 0);
    while (requirementCount--) {
        int before, after;
        cin >> before >> after;
        unlocks[before].push_back(after);
        ++unmet[after];
    }

    vector<int> order;
    for (int course = 1; course <= courseCount; ++course) {
        if (unmet[course] == 0) order.push_back(course);
    }
    for (size_t next = 0; next < order.size(); ++next) {
        for (int course : unlocks[order[next]]) {
            if (--unmet[course] == 0) order.push_back(course);
        }
    }

    if (static_cast<int>(order.size()) < courseCount) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }
    for (int course : order) cout << course << ' ';
    cout << '\n';
    return 0;
}

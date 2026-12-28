/*
 * Problem:  1667 - Message Route
 * Source:   CSES Problem Set (Graph Algorithms)
 * URL:      https://cses.fi/problemset/task/1667
 * Topics:   BFS, Shortest Path in an Unweighted Graph
 *
 * Summary:  Find a route from computer 1 to computer n that visits the fewest
 *           computers, or report that none exists.
 * Approach: BFS from computer 1 reaches every computer by a shortest route. Store the
 *           computer each one was reached from, then walk back from n.
 *
 * Time:     O(n + m)
 * Space:    O(n + m)
 */
#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int computerCount, connectionCount;
    cin >> computerCount >> connectionCount;
    vector<vector<int>> neighbors(computerCount + 1);
    while (connectionCount--) {
        int a, b;
        cin >> a >> b;
        neighbors[a].push_back(b);
        neighbors[b].push_back(a);
    }

    vector<int> reachedFrom(computerCount + 1, 0);
    reachedFrom[1] = 1;
    queue<int> pending;
    pending.push(1);
    while (!pending.empty()) {
        const int current = pending.front();
        pending.pop();
        for (int next : neighbors[current]) {
            if (reachedFrom[next] == 0) {
                reachedFrom[next] = current;
                pending.push(next);
            }
        }
    }

    if (reachedFrom[computerCount] == 0) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> route{computerCount};
    while (route.back() != 1) route.push_back(reachedFrom[route.back()]);
    reverse(route.begin(), route.end());

    cout << route.size() << '\n';
    for (int computer : route) cout << computer << ' ';
    cout << '\n';
    return 0;
}

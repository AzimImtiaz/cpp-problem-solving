/*
 * Problem:  1131 - Tree Diameter
 * Source:   CSES Problem Set (Tree Algorithms)
 * URL:      https://cses.fi/problemset/task/1131
 * Topics:   Trees, BFS
 *
 * Summary:  Find the largest distance between any two nodes of a tree.
 * Approach: The node farthest from any starting node is always one end of a longest
 *           path. BFS once to find that end, then BFS from it. The largest distance in
 *           the second search is the diameter.
 *
 * Time:     O(n)
 * Space:    O(n)
 */
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

pair<int, int> farthestFrom(const vector<vector<int>>& neighbors, int start) {
    vector<int> distance(neighbors.size(), -1);
    vector<int> order{start};
    distance[start] = 0;
    for (size_t next = 0; next < order.size(); ++next) {
        const int node = order[next];
        for (int other : neighbors[node]) {
            if (distance[other] == -1) {
                distance[other] = distance[node] + 1;
                order.push_back(other);
            }
        }
    }
    return {order.back(), distance[order.back()]};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int nodeCount;
    cin >> nodeCount;
    vector<vector<int>> neighbors(nodeCount + 1);
    for (int i = 1; i < nodeCount; ++i) {
        int a, b;
        cin >> a >> b;
        neighbors[a].push_back(b);
        neighbors[b].push_back(a);
    }

    const int end = farthestFrom(neighbors, 1).first;
    cout << farthestFrom(neighbors, end).second << '\n';
    return 0;
}

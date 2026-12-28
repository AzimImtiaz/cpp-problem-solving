/*
 * Problem:  580C - Kefa and Park
 * Source:   Codeforces (rated 1500)
 * URL:      https://codeforces.com/problemset/problem/580/C
 * Topics:   Trees, DFS
 *
 * Summary:  Count the leaves of a rooted tree whose path from the root never has more
 *           than m consecutive vertices with cats.
 * Approach: DFS from the root, carrying the number of consecutive cats that ends at
 *           the current vertex. Abandon a branch as soon as it exceeds m. A leaf is a
 *           non-root vertex with one neighbor.
 *
 * Time:     O(n)
 * Space:    O(n)
 */
#include <iostream>
#include <vector>
using namespace std;

struct Visit {
    int vertex, parent, catsBefore;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int vertexCount, maxCats;
    cin >> vertexCount >> maxCats;
    vector<int> hasCat(vertexCount + 1);
    for (int v = 1; v <= vertexCount; ++v) cin >> hasCat[v];

    vector<vector<int>> neighbors(vertexCount + 1);
    for (int i = 1; i < vertexCount; ++i) {
        int a, b;
        cin >> a >> b;
        neighbors[a].push_back(b);
        neighbors[b].push_back(a);
    }

    int restaurants = 0;
    vector<Visit> pending{{1, 0, 0}};
    while (!pending.empty()) {
        const Visit current = pending.back();
        pending.pop_back();

        const int cats = hasCat[current.vertex] ? current.catsBefore + 1 : 0;
        if (cats > maxCats) continue;
        if (current.vertex != 1 && neighbors[current.vertex].size() == 1) ++restaurants;
        for (int next : neighbors[current.vertex]) {
            if (next != current.parent) pending.push_back({next, current.vertex, cats});
        }
    }

    cout << restaurants << '\n';
    return 0;
}

/*
 * Problem:  1675 - Road Reparation
 * Source:   CSES Problem Set (Graph Algorithms)
 * URL:      https://cses.fi/problemset/task/1675
 * Topics:   Minimum Spanning Tree, Kruskal's Algorithm, Disjoint Set Union
 *
 * Summary:  Choose roads of minimum total cost so that all cities are connected, or
 *           report that it is impossible.
 * Approach: Take roads from cheapest to most expensive, keeping one only when it joins
 *           two separate groups of cities. A DSU tracks the groups. A connected result
 *           uses exactly n - 1 roads.
 *
 * Time:     O(m log m)
 * Space:    O(n + m)
 */
#include <algorithm>
#include <iostream>
#include <numeric>
#include <utility>
#include <vector>
using namespace std;

class DisjointSets {
public:
    explicit DisjointSets(int count) : parent(count), size(count, 1) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int node) {
        while (parent[node] != node) {
            parent[node] = parent[parent[node]];
            node = parent[node];
        }
        return node;
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return false;
        if (size[a] < size[b]) swap(a, b);
        parent[b] = a;
        size[a] += size[b];
        return true;
    }

private:
    vector<int> parent, size;
};

struct Road {
    int from, to, cost;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int cityCount, roadCount;
    cin >> cityCount >> roadCount;
    vector<Road> roads(roadCount);
    for (Road& road : roads) cin >> road.from >> road.to >> road.cost;
    sort(roads.begin(), roads.end(), [](const Road& a, const Road& b) { return a.cost < b.cost; });

    DisjointSets groups(cityCount + 1);
    long long totalCost = 0;
    int repaired = 0;
    for (const Road& road : roads) {
        if (groups.unite(road.from, road.to)) {
            totalCost += road.cost;
            ++repaired;
        }
    }

    if (repaired == cityCount - 1) {
        cout << totalCost << '\n';
    } else {
        cout << "IMPOSSIBLE\n";
    }
    return 0;
}

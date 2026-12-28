#pragma once

#include <functional>
#include <limits>
#include <queue>
#include <utility>
#include <vector>

struct Edge {
    int to;
    long long weight;
};

const long long UNREACHABLE = std::numeric_limits<long long>::max();

// Shortest distances from source in a graph with non-negative edge weights.
// Time: O((V + E) log E)   Space: O(V + E)
inline std::vector<long long> dijkstra(const std::vector<std::vector<Edge>>& graph, int source) {
    using State = std::pair<long long, int>;  // {distance, vertex}
    std::vector<long long> distance(graph.size(), UNREACHABLE);
    std::priority_queue<State, std::vector<State>, std::greater<State>> pending;

    distance[source] = 0;
    pending.push({0, source});
    while (!pending.empty()) {
        const State current = pending.top();
        pending.pop();
        if (current.first > distance[current.second]) continue;  // outdated entry
        for (const Edge& edge : graph[current.second]) {
            const long long candidate = current.first + edge.weight;
            if (candidate < distance[edge.to]) {
                distance[edge.to] = candidate;
                pending.push({candidate, edge.to});
            }
        }
    }
    return distance;
}

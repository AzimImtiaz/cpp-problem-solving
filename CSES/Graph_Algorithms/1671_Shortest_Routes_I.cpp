/*
 * Problem:  1671 - Shortest Routes I
 * Source:   CSES Problem Set (Graph Algorithms)
 * URL:      https://cses.fi/problemset/task/1671
 * Topics:   Dijkstra's Algorithm, Priority Queue
 *
 * Summary:  Find the shortest distance from city 1 to every city over one-way flights
 *           with positive lengths.
 * Approach: Dijkstra with a min-heap. A city's distance is final when it first leaves
 *           the heap, and outdated heap entries are skipped.
 *
 * Time:     O((n + m) log m)
 * Space:    O(n + m)
 */
#include <functional>
#include <iostream>
#include <limits>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int cityCount, flightCount;
    cin >> cityCount >> flightCount;
    vector<vector<pair<int, int>>> flights(cityCount + 1);  // {destination, length}
    while (flightCount--) {
        int from, to, length;
        cin >> from >> to >> length;
        flights[from].push_back({to, length});
    }

    using State = pair<long long, int>;  // {distance, city}
    vector<long long> distance(cityCount + 1, numeric_limits<long long>::max());
    priority_queue<State, vector<State>, greater<State>> pending;
    distance[1] = 0;
    pending.push({0, 1});
    while (!pending.empty()) {
        const State current = pending.top();
        pending.pop();
        if (current.first > distance[current.second]) continue;
        for (const auto& flight : flights[current.second]) {
            const long long candidate = current.first + flight.second;
            if (candidate < distance[flight.first]) {
                distance[flight.first] = candidate;
                pending.push({candidate, flight.first});
            }
        }
    }

    for (int city = 1; city <= cityCount; ++city) cout << distance[city] << ' ';
    cout << '\n';
    return 0;
}

/*
 * Problem:  1629 - Movie Festival
 * Source:   CSES Problem Set (Sorting and Searching)
 * URL:      https://cses.fi/problemset/task/1629
 * Topics:   Greedy, Sorting, Interval Scheduling
 *
 * Summary:  Given start and end times, find the most movies that can be watched in
 *           full without overlap.
 * Approach: Process movies by end time and take each one that starts no earlier than
 *           the last chosen movie ended. Finishing as early as possible always leaves
 *           the most room for later movies.
 *
 * Time:     O(n log n)
 * Space:    O(n)
 */
#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int movieCount;
    cin >> movieCount;
    vector<pair<int, int>> movies(movieCount);  // {end, start}
    for (auto& movie : movies) cin >> movie.second >> movie.first;
    sort(movies.begin(), movies.end());

    int watched = 0, freeFrom = 0;
    for (const auto& movie : movies) {
        if (movie.second >= freeFrom) {
            ++watched;
            freeFrom = movie.first;
        }
    }

    cout << watched << '\n';
    return 0;
}

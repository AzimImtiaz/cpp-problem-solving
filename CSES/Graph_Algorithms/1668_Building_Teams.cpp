/*
 * Problem:  1668 - Building Teams
 * Source:   CSES Problem Set (Graph Algorithms)
 * URL:      https://cses.fi/problemset/task/1668
 * Topics:   BFS, Bipartite Graphs
 *
 * Summary:  Split pupils into two teams so that no two friends share a team, or report
 *           that it is impossible.
 * Approach: Choosing a team for one pupil forces the teams of everyone connected to
 *           them. BFS each component, giving friends the opposite team. Two friends on
 *           the same team mean the graph is not bipartite.
 *
 * Time:     O(n + m)
 * Space:    O(n + m)
 */
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

bool assignTeams(const vector<vector<int>>& friends, vector<int>& team) {
    for (size_t start = 1; start < friends.size(); ++start) {
        if (team[start] != 0) continue;
        team[start] = 1;
        queue<int> pending;
        pending.push(static_cast<int>(start));
        while (!pending.empty()) {
            const int pupil = pending.front();
            pending.pop();
            for (int other : friends[pupil]) {
                if (team[other] == team[pupil]) return false;
                if (team[other] == 0) {
                    team[other] = 3 - team[pupil];
                    pending.push(other);
                }
            }
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int pupilCount, friendshipCount;
    cin >> pupilCount >> friendshipCount;
    vector<vector<int>> friends(pupilCount + 1);
    while (friendshipCount--) {
        int a, b;
        cin >> a >> b;
        friends[a].push_back(b);
        friends[b].push_back(a);
    }

    vector<int> team(pupilCount + 1, 0);
    if (!assignTeams(friends, team)) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }
    for (int pupil = 1; pupil <= pupilCount; ++pupil) cout << team[pupil] << ' ';
    cout << '\n';
    return 0;
}

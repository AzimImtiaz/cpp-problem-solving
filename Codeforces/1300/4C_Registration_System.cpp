/*
 * Problem:  4C - Registration system
 * Source:   Codeforces (rated 1300)
 * URL:      https://codeforces.com/problemset/problem/4/C
 * Topics:   Hashing, Strings
 *
 * Summary:  Register user names. A new name gets "OK", and a taken name is answered
 *           with the name followed by the smallest unused number.
 * Approach: Requested names contain only letters, so they never clash with generated
 *           ones. The number to append is how often the name was requested before,
 *           which a hash map stores.
 *
 * Time:     O(total input length) expected
 * Space:    O(total input length)
 */
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int requestCount;
    cin >> requestCount;
    unordered_map<string, int> timesRequested;
    while (requestCount--) {
        string name;
        cin >> name;
        const int earlier = timesRequested[name]++;
        if (earlier == 0) {
            cout << "OK\n";
        } else {
            cout << name << earlier << '\n';
        }
    }
    return 0;
}

/*
 * Problem:  1069 - Repetitions
 * Source:   CSES Problem Set (Introductory Problems)
 * URL:      https://cses.fi/problemset/task/1069
 * Topics:   Strings
 *
 * Summary:  Find the length of the longest run of one repeated character.
 * Approach: Scan once, extending the current run while the character stays the same
 *           and starting again at 1 when it changes.
 *
 * Time:     O(n)
 * Space:    O(n) for the input string
 */
#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string sequence;
    cin >> sequence;

    int currentRun = 1, longestRun = 1;
    for (size_t i = 1; i < sequence.size(); ++i) {
        currentRun = sequence[i] == sequence[i - 1] ? currentRun + 1 : 1;
        longestRun = max(longestRun, currentRun);
    }

    cout << longestRun << '\n';
    return 0;
}

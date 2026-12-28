/*
 * Problem:  231A - Team
 * Source:   Codeforces (rated 800)
 * URL:      https://codeforces.com/problemset/problem/231/A
 * Topics:   Implementation
 *
 * Summary:  Count the problems that at least two of three friends are sure about.
 * Approach: The three answers are 0 or 1, so their sum is the number of friends who
 *           are sure. Count the lines where it is at least 2.
 *
 * Time:     O(n)
 * Space:    O(1)
 */
#include <iostream>
using namespace std;

int main() {
    int problemCount;
    cin >> problemCount;

    int solved = 0;
    while (problemCount--) {
        int petya, vasya, tonya;
        cin >> petya >> vasya >> tonya;
        if (petya + vasya + tonya >= 2) ++solved;
    }

    cout << solved << '\n';
    return 0;
}

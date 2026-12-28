/*
 * Problem:  282A - Bit++
 * Source:   Codeforces (rated 800)
 * URL:      https://codeforces.com/problemset/problem/282/A
 * Topics:   Implementation, Strings
 *
 * Summary:  Run statements such as "++X" or "X--" on a variable that starts at 0 and
 *           print its final value.
 * Approach: The operator may come before or after X, but the middle character is
 *           always '+' or '-', so it alone decides the operation.
 *
 * Time:     O(n)
 * Space:    O(1)
 */
#include <iostream>
#include <string>
using namespace std;

int main() {
    int statementCount;
    cin >> statementCount;

    int x = 0;
    while (statementCount--) {
        string statement;
        cin >> statement;
        x += statement[1] == '+' ? 1 : -1;
    }

    cout << x << '\n';
    return 0;
}

/*
 * Problem:  1829D - Gold Rush
 * Source:   Codeforces (rated 1000)
 * URL:      https://codeforces.com/problemset/problem/1829/D
 * Topics:   Recursion
 *
 * Summary:  A pile can be split into two piles where one is exactly twice the other.
 *           Decide whether a pile of size m can be produced from a pile of size n.
 * Approach: A pile splits only when divisible by 3, giving n/3 and 2n/3. Recurse into
 *           both and stop once a pile is smaller than the target, since piles never
 *           grow.
 *
 * Time:     O(2^k) per test case, where 3^k is the largest power of 3 dividing n.
 *           k <= 14 for n <= 10^7.
 * Space:    O(k) recursion depth
 */
#include <iostream>
using namespace std;

bool canMake(int pile, int target) {
    if (pile == target) return true;
    if (pile < target || pile % 3 != 0) return false;
    const int third = pile / 3;
    return canMake(third, target) || canMake(2 * third, target);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCount;
    cin >> testCount;
    while (testCount--) {
        int pile, target;
        cin >> pile >> target;
        cout << (canMake(pile, target) ? "YES" : "NO") << '\n';
    }
    return 0;
}

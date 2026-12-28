/*
 * Problem:  279B - Books
 * Source:   Codeforces (rated 1400)
 * URL:      https://codeforces.com/problemset/problem/279/B
 * Topics:   Two Pointers, Sliding Window
 *
 * Summary:  Find the most consecutive books that can be read within t minutes.
 * Approach: Extend a window one book at a time and drop books from its left end while
 *           the total exceeds t. Each window is the longest one ending at that book.
 *
 * Time:     O(n)
 * Space:    O(n)
 */
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int bookCount, freeMinutes;
    cin >> bookCount >> freeMinutes;
    vector<int> minutes(bookCount);
    for (int& value : minutes) cin >> value;

    int first = 0, used = 0, mostBooks = 0;
    for (int last = 0; last < bookCount; ++last) {
        used += minutes[last];
        while (used > freeMinutes) used -= minutes[first++];
        mostBooks = max(mostBooks, last - first + 1);
    }

    cout << mostBooks << '\n';
    return 0;
}

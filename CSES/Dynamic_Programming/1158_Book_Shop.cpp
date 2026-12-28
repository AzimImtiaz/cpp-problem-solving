/*
 * Problem:  1158 - Book Shop
 * Source:   CSES Problem Set (Dynamic Programming)
 * URL:      https://cses.fi/problemset/task/1158
 * Topics:   Dynamic Programming, 0/1 Knapsack
 *
 * Summary:  Maximize the pages bought with a budget of x, using each book at most once.
 * Approach: Let mostPages[b] be the best total for budget b. For each book, update the
 *           budgets from high to low, so the smaller budgets being read do not include
 *           this book yet.
 *
 * Time:     O(n * x)
 * Space:    O(x)
 */
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int bookCount, maxBudget;
    cin >> bookCount >> maxBudget;
    vector<int> price(bookCount), pages(bookCount);
    for (int& value : price) cin >> value;
    for (int& value : pages) cin >> value;

    vector<int> mostPages(maxBudget + 1, 0);
    for (int book = 0; book < bookCount; ++book) {
        for (int budget = maxBudget; budget >= price[book]; --budget) {
            mostPages[budget] = max(mostPages[budget], mostPages[budget - price[book]] + pages[book]);
        }
    }

    cout << mostPages[maxBudget] << '\n';
    return 0;
}

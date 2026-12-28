/*
 * Problem:  71A - Way Too Long Words
 * Source:   Codeforces (rated 800)
 * URL:      https://codeforces.com/problemset/problem/71/A
 * Topics:   Strings, Implementation
 *
 * Summary:  Abbreviate every word longer than 10 characters to its first letter,
 *           the number of letters in between, and its last letter.
 * Approach: Check each word's length and build the abbreviation directly.
 *
 * Time:     O(total input length)
 * Space:    O(longest word)
 */
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int wordCount;
    cin >> wordCount;
    while (wordCount--) {
        string word;
        cin >> word;
        if (word.size() > 10) {
            cout << word.front() << word.size() - 2 << word.back() << '\n';
        } else {
            cout << word << '\n';
        }
    }
    return 0;
}

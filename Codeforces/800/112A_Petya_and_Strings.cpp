/*
 * Problem:  112A - Petya and Strings
 * Source:   Codeforces (rated 800)
 * URL:      https://codeforces.com/problemset/problem/112/A
 * Topics:   Strings
 *
 * Summary:  Compare two strings of equal length alphabetically, ignoring case. Print
 *           -1, 0 or 1.
 * Approach: Convert both strings to lowercase and compare them directly.
 *
 * Time:     O(n)
 * Space:    O(n)
 */
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

string toLowercase(string text) {
    for (char& letter : text) letter = static_cast<char>(tolower(letter));
    return text;
}

int main() {
    string first, second;
    cin >> first >> second;
    first = toLowercase(first);
    second = toLowercase(second);

    if (first < second) {
        cout << "-1\n";
    } else if (first > second) {
        cout << "1\n";
    } else {
        cout << "0\n";
    }
    return 0;
}

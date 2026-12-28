/*
 * Problem:  20. Valid Parentheses
 * Source:   LeetCode (Easy)
 * URL:      https://leetcode.com/problems/valid-parentheses/
 * Topics:   Strings, Stack
 *
 * Summary:  Check whether the brackets (), [] and {} are matched and correctly nested.
 * Approach: Push the closing bracket expected for each opening one. Every closing
 *           bracket must equal the top of the stack, which must end up empty.
 *
 * Time:     O(n)
 * Space:    O(n)
 */
#include <stack>
#include <string>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> expected;
        for (char bracket : s) {
            if (bracket == '(') {
                expected.push(')');
            } else if (bracket == '[') {
                expected.push(']');
            } else if (bracket == '{') {
                expected.push('}');
            } else {
                if (expected.empty() || expected.top() != bracket) return false;
                expected.pop();
            }
        }
        return expected.empty();
    }
};

#include "../../LeetCode/Strings/0003_Longest_Substring_Without_Repeating_Characters.cpp"
#include "../check.hpp"

int run(const string& text) { return Solution().lengthOfLongestSubstring(text); }

int main() {
    CHECK(run("abcabcbb") == 3);
    CHECK(run("bbbbb") == 1);
    CHECK(run("pwwkew") == 3);
    CHECK(run("") == 0);
    CHECK(run("abba") == 2);
    CHECK(run("a b!a") == 4);
    return failures != 0;
}

#include "../../LeetCode/Strings/0049_Group_Anagrams.cpp"
#include "../check.hpp"

// Any order is accepted, so sort before comparing.
vector<vector<string>> run(vector<string> words) {
    vector<vector<string>> groups = Solution().groupAnagrams(words);
    for (auto& group : groups) sort(group.begin(), group.end());
    sort(groups.begin(), groups.end());
    return groups;
}

int main() {
    using Groups = vector<vector<string>>;
    CHECK(run({"eat", "tea", "tan", "ate", "nat", "bat"}) ==
          Groups({{"ate", "eat", "tea"}, {"bat"}, {"nat", "tan"}}));
    CHECK(run({""}) == Groups(1, vector<string>{""}));
    CHECK(run({"a"}) == Groups(1, vector<string>{"a"}));
    CHECK(run({"aab", "abb", "aab"}) == Groups({{"aab", "aab"}, {"abb"}}));
    return failures != 0;
}

#include "../../LeetCode/Design/0208_Implement_Trie.cpp"
#include "../check.hpp"

int main() {
    Trie trie;
    CHECK(!trie.search("apple"));
    trie.insert("apple");
    CHECK(trie.search("apple"));
    CHECK(!trie.search("app"));
    CHECK(trie.startsWith("app"));
    trie.insert("app");
    CHECK(trie.search("app"));
    CHECK(trie.search("apple"));
    CHECK(!trie.startsWith("b"));
    CHECK(!trie.startsWith("apples"));
    return failures != 0;
}

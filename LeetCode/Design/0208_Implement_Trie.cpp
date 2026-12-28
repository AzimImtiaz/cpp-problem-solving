/*
 * Problem:  208. Implement Trie (Prefix Tree)
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/implement-trie-prefix-tree/
 * Topics:   Design, Trie, Strings
 *
 * Summary:  Store lowercase words and answer whether a word, or any word with a given
 *           prefix, has been inserted.
 * Approach: Each node has one child per letter and a flag for the end of a word. Both
 *           lookups follow the letters from the root. Only a full-word search also
 *           checks the flag.
 *
 * Time:     O(length) per operation
 * Space:    O(total inserted length)
 */
#include <array>
#include <memory>
#include <string>
using namespace std;

class Trie {
public:
    void insert(string word) {
        Node* node = &root;
        for (char letter : word) {
            unique_ptr<Node>& child = node->children[letter - 'a'];
            if (!child) child.reset(new Node());
            node = child.get();
        }
        node->isWord = true;
    }

    bool search(string word) {
        const Node* node = follow(word);
        return node && node->isWord;
    }

    bool startsWith(string prefix) {
        return follow(prefix) != nullptr;
    }

private:
    struct Node {
        array<unique_ptr<Node>, 26> children;
        bool isWord = false;
    };

    const Node* follow(const string& text) const {
        const Node* node = &root;
        for (char letter : text) {
            node = node->children[letter - 'a'].get();
            if (!node) return nullptr;
        }
        return node;
    }

    Node root;
};

/*
 * Problem:  146. LRU Cache
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/lru-cache/
 * Topics:   Design, Hashing, Doubly Linked List
 *
 * Summary:  Build a fixed-size key-value cache that evicts the least recently used key,
 *           with get and put in O(1) average time.
 * Approach: Keep entries in a doubly linked list, most recently used first, and map
 *           each key to its list node. Using a key moves its node to the front, and
 *           eviction removes the node at the back.
 *
 * Time:     O(1) average per operation
 * Space:    O(capacity)
 */
#include <cstddef>
#include <list>
#include <unordered_map>
#include <utility>
using namespace std;

class LRUCache {
public:
    LRUCache(int capacity) : capacity(capacity) {}

    int get(int key) {
        const auto found = position.find(key);
        if (found == position.end()) return -1;
        entries.splice(entries.begin(), entries, found->second);
        return found->second->second;
    }

    void put(int key, int value) {
        const auto found = position.find(key);
        if (found != position.end()) {
            found->second->second = value;
            entries.splice(entries.begin(), entries, found->second);
            return;
        }
        if (entries.size() == capacity) {
            position.erase(entries.back().first);
            entries.pop_back();
        }
        entries.push_front({key, value});
        position[key] = entries.begin();
    }

private:
    size_t capacity;
    list<pair<int, int>> entries;  // {key, value}, most recently used first
    unordered_map<int, list<pair<int, int>>::iterator> position;
};

#include <algorithm>
#include <random>
#include <vector>
#include "../../LeetCode/Design/0146_LRU_Cache.cpp"
#include "../check.hpp"

// Straightforward O(capacity) version used as a reference.
class SlowCache {
public:
    explicit SlowCache(size_t capacity) : capacity(capacity) {}

    int get(int key) {
        for (size_t i = 0; i < entries.size(); ++i) {
            if (entries[i].first != key) continue;
            rotate(entries.begin() + i, entries.begin() + i + 1, entries.end());
            return entries.back().second;
        }
        return -1;
    }

    void put(int key, int value) {
        if (get(key) != -1) entries.pop_back();
        else if (entries.size() == capacity) entries.erase(entries.begin());
        entries.push_back({key, value});
    }

private:
    size_t capacity;
    vector<pair<int, int>> entries;
};

int main() {
    LRUCache cache(2);
    cache.put(1, 1);
    cache.put(2, 2);
    CHECK(cache.get(1) == 1);
    cache.put(3, 3);
    CHECK(cache.get(2) == -1);
    cache.put(4, 4);
    CHECK(cache.get(1) == -1);
    CHECK(cache.get(3) == 3);
    CHECK(cache.get(4) == 4);

    mt19937 rng(1);
    for (int capacity = 1; capacity <= 6; ++capacity) {
        LRUCache fast(capacity);
        SlowCache slow(capacity);
        for (int step = 0; step < 3000; ++step) {
            const int key = rng() % 9;
            if (rng() % 2) {
                CHECK(fast.get(key) == slow.get(key));
            } else {
                fast.put(key, step);
                slow.put(key, step);
            }
        }
    }
    return failures != 0;
}

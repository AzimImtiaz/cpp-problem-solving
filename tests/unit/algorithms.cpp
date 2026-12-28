#include <algorithm>
#include <random>
#include <utility>
#include <vector>
#include "../../Algorithms/Dynamic_Programming/longest_increasing_subsequence.hpp"
#include "../../Algorithms/Graph_Algorithms/dijkstra.hpp"
#include "../../Algorithms/Searching/first_true.hpp"
#include "../../Algorithms/Sorting/merge_sort.hpp"
#include "../check.hpp"
using namespace std;

mt19937 rng(12345);
int randomInt(int low, int high) { return uniform_int_distribution<int>(low, high)(rng); }

// Compares only by key, so the test can see whether equal keys keep their order.
struct Item {
    int key, originalIndex;
    bool operator<(const Item& other) const { return key < other.key; }
};

void testMergeSort() {
    for (int round = 0; round < 500; ++round) {
        vector<Item> items(randomInt(0, 60));
        for (size_t i = 0; i < items.size(); ++i) items[i] = {randomInt(0, 9), static_cast<int>(i)};
        vector<Item> expected = items;
        stable_sort(expected.begin(), expected.end());
        mergeSort(items);
        for (size_t i = 0; i < items.size(); ++i) {
            CHECK(items[i].key == expected[i].key && items[i].originalIndex == expected[i].originalIndex);
        }
    }
}

void testFirstTrue() {
    CHECK(firstTrue(0, 10, [](long long) { return true; }) == 0);
    CHECK(firstTrue(0, 10, [](long long) { return false; }) == 10);
    CHECK(firstTrue(-10, 10, [](long long x) { return x >= -3; }) == -3);
    CHECK(firstTrue(0, 2000000000LL, [](long long x) { return x * x >= 1000000000000LL; }) == 1000000);
}

void testDijkstra() {
    for (int round = 0; round < 300; ++round) {
        const int vertexCount = randomInt(1, 9);
        const long long infinity = 1000000000;
        vector<vector<Edge>> graph(vertexCount);
        vector<vector<long long>> expected(vertexCount, vector<long long>(vertexCount, infinity));
        for (int v = 0; v < vertexCount; ++v) expected[v][v] = 0;
        for (int i = randomInt(0, 25); i > 0; --i) {
            const int from = randomInt(0, vertexCount - 1), to = randomInt(0, vertexCount - 1);
            const long long weight = randomInt(0, 20);
            graph[from].push_back({to, weight});
            expected[from][to] = min(expected[from][to], weight);
        }
        for (int k = 0; k < vertexCount; ++k)
            for (int i = 0; i < vertexCount; ++i)
                for (int j = 0; j < vertexCount; ++j)
                    expected[i][j] = min(expected[i][j], expected[i][k] + expected[k][j]);

        const vector<long long> actual = dijkstra(graph, 0);
        for (int v = 0; v < vertexCount; ++v) {
            CHECK(actual[v] == (expected[0][v] == infinity ? UNREACHABLE : expected[0][v]));
        }
    }
}

void testLongestIncreasingSubsequence() {
    for (int round = 0; round < 500; ++round) {
        vector<int> values(randomInt(0, 40));
        for (int& value : values) value = randomInt(-15, 15);

        int expected = 0;
        vector<int> endingAt(values.size(), 1);
        for (size_t i = 0; i < values.size(); ++i) {
            for (size_t j = 0; j < i; ++j)
                if (values[j] < values[i]) endingAt[i] = max(endingAt[i], endingAt[j] + 1);
            expected = max(expected, endingAt[i]);
        }
        CHECK(longestIncreasingSubsequence(values) == expected);
    }
}

int main() {
    testMergeSort();
    testFirstTrue();
    testDijkstra();
    testLongestIncreasingSubsequence();
    return failures != 0;
}

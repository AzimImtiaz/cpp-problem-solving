#pragma once

#include <algorithm>
#include <vector>

// Length of the longest strictly increasing subsequence.
// smallestTail[k] is the smallest value that can end a subsequence of length k + 1.
// Time: O(n log n)   Space: O(n)
template <typename T>
int longestIncreasingSubsequence(const std::vector<T>& values) {
    std::vector<T> smallestTail;
    for (const T& value : values) {
        const auto position = std::lower_bound(smallestTail.begin(), smallestTail.end(), value);
        if (position == smallestTail.end()) {
            smallestTail.push_back(value);
        } else {
            *position = value;
        }
    }
    return static_cast<int>(smallestTail.size());
}

#pragma once

// Binary search on a monotonic predicate (false ... false true ... true).
// Returns the smallest x in [low, high) with predicate(x) true, or high if none.
// Useful for "binary search on the answer" problems.
// Time: O(log(high - low)) predicate calls   Space: O(1)
template <typename Predicate>
long long firstTrue(long long low, long long high, Predicate predicate) {
    while (low < high) {
        const long long middle = low + (high - low) / 2;
        if (predicate(middle)) {
            high = middle;
        } else {
            low = middle + 1;
        }
    }
    return low;
}

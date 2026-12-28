#pragma once

#include <cstddef>
#include <utility>
#include <vector>

// Stable merge sort.
// Time: O(n log n)   Space: O(n)
namespace merge_sort_detail {

template <typename T>
void sortRange(std::vector<T>& values, std::vector<T>& buffer, std::size_t begin, std::size_t end) {
    if (end - begin < 2) return;
    const std::size_t middle = begin + (end - begin) / 2;
    sortRange(values, buffer, begin, middle);
    sortRange(values, buffer, middle, end);

    std::size_t left = begin, right = middle;
    for (std::size_t out = begin; out < end; ++out) {
        // Take from the right only when strictly smaller, which keeps the sort stable.
        const bool takeRight = left == middle || (right < end && values[right] < values[left]);
        buffer[out] = std::move(values[takeRight ? right++ : left++]);
    }
    for (std::size_t i = begin; i < end; ++i) values[i] = std::move(buffer[i]);
}

}  // namespace merge_sort_detail

template <typename T>
void mergeSort(std::vector<T>& values) {
    std::vector<T> buffer(values.size());
    merge_sort_detail::sortRange(values, buffer, 0, values.size());
}

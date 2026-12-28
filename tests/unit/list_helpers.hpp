#pragma once

#include <vector>
#include "../../LeetCode/common/list_node.hpp"

inline ListNode* makeList(const std::vector<int>& values) {
    ListNode* head = nullptr;
    for (auto it = values.rbegin(); it != values.rend(); ++it) head = new ListNode(*it, head);
    return head;
}

inline std::vector<int> takeValues(ListNode* head) {
    std::vector<int> values;
    while (head) {
        values.push_back(head->val);
        ListNode* next = head->next;
        delete head;
        head = next;
    }
    return values;
}

/*
 * Problem:  206. Reverse Linked List
 * Source:   LeetCode (Easy)
 * URL:      https://leetcode.com/problems/reverse-linked-list/
 * Topics:   Linked Lists
 *
 * Summary:  Reverse a singly linked list and return its new head.
 * Approach: Walk the list once and point each node at the one before it, saving the
 *           next node before overwriting the link.
 *
 * Time:     O(n)
 * Space:    O(1)
 */
#include "../common/list_node.hpp"

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* previous = nullptr;
        while (head) {
            ListNode* next = head->next;
            head->next = previous;
            previous = head;
            head = next;
        }
        return previous;
    }
};

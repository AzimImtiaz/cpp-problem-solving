/*
 * Problem:  19. Remove Nth Node From End of List
 * Source:   LeetCode (Medium)
 * URL:      https://leetcode.com/problems/remove-nth-node-from-end-of-list/
 * Topics:   Linked Lists, Two Pointers
 *
 * Summary:  Remove the nth node from the end of a singly linked list in one pass.
 * Approach: Keep two pointers n nodes apart. When the front one reaches the last node,
 *           the back one is just before the node to remove. A dummy node before the
 *           head makes removing the head an ordinary case.
 *
 * Time:     O(length)
 * Space:    O(1)
 */
#include "../common/list_node.hpp"

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head);
        ListNode* front = &dummy;
        ListNode* back = &dummy;

        while (n--) front = front->next;
        while (front->next) {
            front = front->next;
            back = back->next;
        }

        ListNode* removed = back->next;
        back->next = removed->next;
        delete removed;
        return dummy.next;
    }
};

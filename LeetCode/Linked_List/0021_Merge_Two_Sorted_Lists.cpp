/*
 * Problem:  21. Merge Two Sorted Lists
 * Source:   LeetCode (Easy)
 * URL:      https://leetcode.com/problems/merge-two-sorted-lists/
 * Topics:   Linked Lists
 *
 * Summary:  Merge two sorted linked lists into one by relinking their nodes.
 * Approach: Repeatedly attach the smaller of the two front nodes to the result. When
 *           one list runs out, attach the rest of the other.
 *
 * Time:     O(n + m)
 * Space:    O(1)
 */
#include "../common/list_node.hpp"

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy;
        ListNode* tail = &dummy;
        while (list1 && list2) {
            ListNode*& smaller = list1->val <= list2->val ? list1 : list2;
            tail->next = smaller;
            tail = smaller;
            smaller = smaller->next;
        }
        tail->next = list1 ? list1 : list2;
        return dummy.next;
    }
};

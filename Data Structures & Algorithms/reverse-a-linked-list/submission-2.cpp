/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        /*
        ListNode *prev, *curr, *next;
        prev = nullptr;
        curr = head;
        while (curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
        */

        if (!head) return nullptr;
        if (!head->next) return head;
        ListNode* next = head->next;
        ListNode* newHead = reverseList(head->next);
        next->next = head;
        head->next = nullptr;
        return newHead;
    }
};

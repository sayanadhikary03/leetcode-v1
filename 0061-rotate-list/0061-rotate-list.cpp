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
    ListNode* rotateRight(ListNode* head, int k) {

        // Edge cases:
        // Empty list
        // Single node
        // No rotation needed
        if(head == NULL || head->next == NULL || k == 0)
            return head;

        // cur will help traverse the list
        ListNode* cur = head;

        // Initialize length as 1
        int len = 1;

        // Find length of list
        // and move cur to last node
        while(cur->next)
        {
            cur = cur->next;

            len++;
        }

        // Connect last node to head
        // making the list circular
        cur->next = head;

        // Remove unnecessary full rotations
        k = k % len;

        // Find steps needed to reach new tail
        k = len - k;

        // Move cur to new tail node
        while(k--)
        {
            cur = cur->next;
        }

        // New head will be next node
        head = cur->next;

        // Break the circular link
        cur->next = NULL;

        // Return new rotated head
        return head;
    }
};
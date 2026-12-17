
class Solution {
public:

    void reverse(ListNode* head, int times)
    {
        ListNode* curr = head;
        ListNode* prev = nullptr;

        while(times--)
        {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
    }

    ListNode* reverseKGroup(ListNode* head, int k)
    {
        if(head == nullptr || k == 1)
            return head;

        ListNode* left = head;
        ListNode* right;
        ListNode* res = nullptr;
        ListNode* prevleft = nullptr;

        while(true)
        {
            right = left;

            // Check whether k nodes are available
            for(int i = 1; i < k; i++)
            {
                if(right == nullptr)
                    break;

                right = right->next;
            }

            if(right == nullptr)
            {
                if(prevleft)
                    prevleft->next = left;

                break;
            }

            // Store the first node of the next group
            ListNode* nextleft = right->next;

            // Reverse current group
            reverse(left, k);

            // Connect previous group
            if(prevleft)
                prevleft->next = right;

            // First reversed group becomes new head
            if(res == nullptr)
                res = right;

            // Old first node becomes last node
            prevleft = left;

            // Move to next group
            left = nextleft;

            if(left == nullptr)
            {
                prevleft->next = nullptr;
                break;
            }
        }

        if(res == nullptr)
            return head;

        return res;
    }
};

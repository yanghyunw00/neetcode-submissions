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
    bool hasCycle(ListNode* head)
    {
        if(head == nullptr || head->next == nullptr) return false;

        ListNode* fastPtr = head->next;
        ListNode* slowPtr = head;

        while(fastPtr != nullptr && fastPtr->next != nullptr)
        {
            if(fastPtr == slowPtr) return true;

            fastPtr = fastPtr->next;
            fastPtr = fastPtr->next;
            slowPtr = slowPtr->next;
        }

        return false;
    }
};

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
    ListNode* reverseList(ListNode* head) 
    {
        ListNode *prev = head; if(head == NULL) return head;
        ListNode *curr = head->next; if(curr == NULL) return head;
        ListNode *nxt = curr->next;
        head->next = NULL;
        while(curr!=NULL)
        {
            curr->next = prev;
            prev=curr;
            curr=nxt;
            if(nxt != NULL)
            nxt = nxt -> next;
            else 
            { head = prev; break; }
        }

        return prev;
    }
};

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
    ListNode* deleteMiddle(ListNode* head) 
    {
        if(head->next == NULL) return NULL; 
        ListNode *back = NULL;
        ListNode *slow = head; 
        ListNode *fast = head;
        while(fast!=NULL && fast->next!=NULL)
        {
            back = slow;
            slow = slow->next;
            fast = fast->next->next;
        }  // at the end of the loop the slow is the mid node

        ListNode *temp = slow->next;
        back->next = temp;
        delete slow;

        return head;
    }
};

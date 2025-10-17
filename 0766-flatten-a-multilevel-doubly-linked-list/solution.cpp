/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) 
    {
        if(head == NULL) return NULL;
        Node *curr = head;
        while(curr != NULL)
        {
            //flatten the child nodes 
            if(curr->child != NULL)
            {
                Node *nxt = curr->next; 
                curr->next = flatten(curr->child);
                curr->next->prev = curr;
                curr->child = NULL;
            

                //find tail and connect 
                while(curr->next!=NULL)
                curr = curr->next;

                //connect the flattened list to the remaining list
                if(nxt != NULL)
                {
                    curr->next = nxt;
                    nxt->prev = curr;
                }
            }
            curr = curr->next;
            
        }

        return head;
    }
};

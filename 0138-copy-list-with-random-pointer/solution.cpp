/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) 
    {
        unordered_map<Node*, Node*> m;
        if(head == NULL) return NULL;
        Node *temp = head;
        Node *newNode = new Node(head->val);
        Node *newTemp = newNode;
        Node *_head = newNode;
        m[head] = _head;

        while(temp->next!=NULL)
        {
            temp = temp->next;
            newNode = new Node(temp->val);
            newTemp->next = newNode;
            newTemp = newTemp->next;
            m[temp] = newTemp;
        }
            newTemp->next = NULL;

            newTemp = _head; temp = head;
            while(temp!=NULL)
            {
                if(temp->random!=NULL)
                newTemp->random = m[temp->random] ;
                else
                newTemp->random = NULL;

                temp = temp->next;
                newTemp = newTemp->next;
            }

            return _head;
    }
};

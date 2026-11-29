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
    Node* createCopy( Node* head )
    {
        return new Node( head->val );
    }
    Node* copyRandomList(Node* head) {
        map<Node*,Node*> mp;
        Node* prev = NULL;
        Node* copyHead = NULL;
        Node* temp = head;
        while( head )
        {
            Node *copy = createCopy(head);
            if(!copyHead) copyHead = copy; 
            if(prev) prev->next = copy;
            mp[head] = copy;
            prev = copy;
            head = head->next;
        }
        head = temp;
        temp = copyHead;
        while( head && temp )
        {
            if(head->random)temp->random = mp[head->random];
            head = head->next;
            temp = temp->next;
        }
        return copyHead;
    }
};

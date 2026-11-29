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
            Node* copy = NULL;
            if( mp.find(head) == mp.end() ) copy = createCopy(head);
            else copy = mp[head];

            if(!copyHead) copyHead = copy; 
            if(prev) prev->next = copy;
            mp[head] = copy;

            //handle random
            if( head->random )
            {
                if( mp.find(head->random) == mp.end() )
                {
                    Node* rand = createCopy(head->random);
                    copy->random = rand;
                    mp[head->random] = rand;
                }
                else copy->random = mp[head->random];
            }
            prev = copy;
            head = head->next;
        }
        // head = temp;
        // temp = copyHead;
        // while( head && temp )
        // {
        //     if(head->random)temp->random = mp[head->random];
        //     head = head->next;
        //     temp = temp->next;
        // }
        return copyHead;
    }
};

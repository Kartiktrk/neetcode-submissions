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
    ListNode* reverse( ListNode* head )
    {
        ListNode* cur = head;
        ListNode* prev = NULL;
        while( cur )
        {
            ListNode* temp = cur->next;
            cur -> next = prev;
            prev = cur;
            cur = temp;
        }
        return prev;
    }
    void reorderList(ListNode* head) {

        if(!head || !head->next) return;
        
        ListNode* it = head;
        int len = 1;
        while( it )
        {
            it = it->next;
            len++;
        }

        int midLen = 0;

        midLen = (len+1)/2;

        int ind = 0;
        it = head;
        ListNode* mid = NULL;
        while( ind != midLen )
        {
            it = it->next;
            ind++;
            if(ind == (len-1)/2 ) mid = it;
        }

        mid -> next = NULL;

        ListNode* l1 = head;
        ListNode* l2 = reverse( it );
        //merge
        while(l1 && l2)
        {
            ListNode* l1next = l1->next;
            ListNode* l2next = l2->next;
            l1->next = l2;
            if(l1next) l2->next = l1next;
            l1 = l1next;
            l2 = l2next;
        }
    }
};

// [2,4,6,8]
// 2 4
// 8 6
// 2,4,6,8,10
// 2 4 6
// 8 10

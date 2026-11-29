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
    int getLen( ListNode* head)
    {
        ListNode* cur = head;
        int len = 0;
        while( cur )
        {
            cur=cur->next;
            len++;
        }
        return len;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // int len1 = 0, len2 = 0;
        // l1 = reverse( l1, len1 );
        // l2 = reverse( l2, len2 );
        int len1 = getLen( l1 );
        int len2 = getLen( l2 );
        if( len2 > len1 )
        {
            ListNode* temp = l1;
            l1 = l2;
            l2 = temp;
        }
        ListNode* head = l1;
        ListNode* last = NULL;
        int carry = 0;
        while( l1 && l2 )
        {
            int sum = (l1->val + l2->val+carry)%10;
            carry = (l1->val + l2->val+carry)/10;
            l1 -> val = sum;
            if( !l1->next ) last = l1;
            l1 = l1->next;
            l2 = l2->next;
        }
        while( l1 )
        {
            int sum = (l1->val+carry)%10;
            carry = (l1->val+carry)/10;
            l1->val = sum;
            if( !l1->next ) last = l1;
            l1 = l1->next;
        }
        if( carry != 0 )
        {
            last->next = new ListNode(carry);
        }
        // if(len1 == 1 && len2 == 1) return head;
        // head = reverse(head,len1);
        return head;
    }
};

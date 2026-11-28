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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len = 0;
        ListNode* temp = head;
        ListNode* temp1 = head;
        auto getLen = [&]( ListNode* head )
        {
            while( head )
            {
                head = head -> next;
                len++;
            }
            return len;
        };
        getLen(temp);
        cout << len << "\n";
        //Case 1 Node to remove is head
        if( len-n  == 0 ) return head->next;
        //Case 2 Node to remove not head
        int ind = 0;
        while( ind != len-n-1 )
        {
            head = head -> next;
            ind++;
        }

        if( head->next ) head->next = head->next->next;

        return temp1;

    }
};

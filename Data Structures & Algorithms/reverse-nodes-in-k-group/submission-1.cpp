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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int n=0;
        if(!head||k==1)
            return head;
        ListNode *dummy = new ListNode();
        dummy->next=head;
        ListNode *curr=head, *pre=dummy, *nex=head;
        while(curr)
        {
            curr=curr->next;
            n++;
        }
        while(n>=k)
        {
            curr=pre->next;
            nex=curr->next;
            for(int i=1;i<k;i++)
            {
                curr->next=nex->next;
                nex->next=pre->next;
                pre->next=nex;
                nex=curr->next;
            }
            n-=k;
            pre=curr;
        }
        return dummy->next;
    }
};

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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode *leftNode=head, *rightNode=head;
        if(left>1)
            for(int i=1;i<left-1;i++)
                    leftNode=leftNode->next;
        else
            leftNode=NULL;
        for(int i=1;i<=right;i++)
                rightNode=rightNode->next;
        ListNode *prev=rightNode, *curr=head, *nex=NULL;
        if(leftNode)
            curr=leftNode->next;
        for(int i=left;i<=right;i++)
        {
            nex=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nex;
        }
        if(leftNode)
            leftNode->next=prev;
        else
            head=prev;
        return head;
    }
};
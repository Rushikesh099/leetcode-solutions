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
    void rev(ListNode* head,int times)
    {
        ListNode* curr=head;
        ListNode* prev=NULL;
        while(times--)
        {
            ListNode *nex=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nex;
        }
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *left=head;
        ListNode *right=NULL;
        ListNode *prevLeft=NULL;
        ListNode *res=NULL;
        int size=k;
        while(true)
        {
            right=left;
            for(int i=0;i<(size-1);i++)
            {
                if(right==NULL)
                    break;
                right=right->next;
            }
            if(right)
            {
                ListNode *nextLeft=right->next;
                rev(left,size);
                if(prevLeft)
                    prevLeft->next=right;
                prevLeft=left;
                if(res==NULL)
                    res=right;
                left=nextLeft;
            }
            else
            {
                if(prevLeft)
                    prevLeft->next=left;
                if(res==NULL)
                    res=left;
                break;
            }
        }
        return res;
    }
};
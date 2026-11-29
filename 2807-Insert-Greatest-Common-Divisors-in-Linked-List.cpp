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
    ListNode* insertGreatestCommonDivisors(ListNode* head) 
    {
        ListNode* temp;
        ListNode* curr=head;
        while (curr->next)
        {
            temp=curr->next;
            int GCD=gcd(curr->val,temp->val);
            ListNode* gcd=new ListNode(GCD);
            curr->next=gcd;
            gcd->next=temp;
            curr=gcd->next;
        }
        return head;
    }
};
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* first=l1;
        ListNode* second=l2;
        int carry=0;
        ListNode* dummy=new ListNode(0);
        ListNode* prev=dummy;
        while(first!=nullptr || second!=nullptr || carry>0){
            int curr=0;
            if(first!=nullptr) curr+=first->val;
            if(second!=nullptr) curr+=second->val;
            int total = curr + carry;
            int sum = total % 10;
            carry = total / 10;
            ListNode* newNode=new ListNode(sum);
            prev->next=newNode;
            prev=prev->next;
            if(first!=nullptr) first=first->next;
            if(second!=nullptr) second=second->next;
        }
        return dummy->next;

    }
};

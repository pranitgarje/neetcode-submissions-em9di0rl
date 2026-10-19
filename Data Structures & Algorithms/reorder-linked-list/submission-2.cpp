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

    void reorderList(ListNode* head) {
  // find the second half.
  ListNode* fast=head;
  ListNode* slow=head;
  while(fast!=nullptr && fast->next!=nullptr){
    fast=fast->next->next;
    slow=slow->next;
  }
  ListNode* second=slow->next;
  slow->next=nullptr;
  ListNode* prev=nullptr;
  while(second!=nullptr){
    ListNode* temp=second->next;
    second->next=prev;
    prev=second;
    second=temp;
  }
  ListNode* end=prev;
  ListNode* start=head;
  while(start!=nullptr && end!=nullptr){
    ListNode* temp1=start->next;
    ListNode* temp2=end->next;
    start->next=end;
    end->next=temp1;
    start=temp1;
    end=temp2;
  }

    }
};

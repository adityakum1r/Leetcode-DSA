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
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* curr=slow->next;
        slow->next=NULL;
        ListNode* prev=NULL;
        while(curr!=NULL){
         ListNode* front=curr->next;
          curr->next=prev;
          prev=curr;
          curr=front;
        }
        ListNode* first=head;
        ListNode* second = prev;
       while(second!=NULL){
         ListNode* first_next= first->next;
         ListNode* second_next = second->next;
         first->next=second;
         second->next=first_next;
         first = first_next;
         second = second_next;
       }
    }
};
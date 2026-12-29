/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
       /* t+y=x y=startto start of ring,x
       */
       ListNode* slow=head;
       ListNode* fast=head;
       bool cycle=false;
       if(slow==nullptr || slow->next==nullptr) return nullptr;
       while(fast!=nullptr && fast->next!=nullptr){
        
         slow=slow->next;
         fast=fast->next->next;
        if(slow==fast){
         cycle=true;
         break;
        }
        }
        if(!cycle) return nullptr;
        ListNode* a=head;
        while(slow!=a){
            slow=slow->next;
            a=a->next;
        }
        return slow;
        
    }
};
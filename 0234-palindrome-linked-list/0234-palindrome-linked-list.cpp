class Solution {
public:
    bool isPalindrome(ListNode* head) {
       if(head==nullptr || head->next==nullptr) return true;
       ListNode* slow=head;
       ListNode* fast=head;
       while(fast->next!=nullptr && fast->next->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;

       }
       ListNode* a=slow->next;
       slow->next=nullptr;
       //reverse
       ListNode* prev=nullptr;
       ListNode* next=a->next;
        while(a!=nullptr){
            a->next=prev;
            prev=a;
            a=next;
            if(next!=nullptr) next=next->next;
        }
        // commpare
       while(prev!=nullptr){
        if(prev->val!=head->val) return false;
        prev=prev->next;
        head=head->next;
       } 
       return true;
    }
};
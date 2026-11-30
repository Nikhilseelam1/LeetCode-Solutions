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
    ListNode* reverse(ListNode *l1){
        ListNode *prev=nullptr;
        ListNode *temp=l1;
        ListNode *curr=l1;
        while(temp != nullptr){
            temp=curr->next;
            curr->next=prev;
            prev=curr;
            if(temp!=nullptr) curr=temp;
        }
        return curr;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode *curr1=reverse(l1);
        ListNode *curr2=reverse(l2);
        ListNode *temp=new ListNode(0);
        ListNode*temp2=temp;
        int c=0;
        while(curr1!=nullptr || curr2!=nullptr){
            int val=0;
            if(curr1!=nullptr){
                 val=(curr1->val);
                 curr1=curr1->next;
            }
            if(curr2!=nullptr) {
                val=(val + curr2->val);
                curr2=curr2->next;
            }
            if(c){
                val++;
                c=0;
            }
            if(val>=10){
                val=val%10;
                c=1;
            }
            cout<<val<<" ";
            ListNode * x=new ListNode(val);
            temp2->next=x;
            temp2=temp2->next;
        }
        if(c){
            ListNode *t=new ListNode(1);
            temp2->next=t;
            temp2=temp2->next;
        }
        ListNode * head=reverse(temp->next);
        return head;
    }
};
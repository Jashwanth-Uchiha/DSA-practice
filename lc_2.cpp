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
     ListNode*ptr1=l1;
     ListNode*ptr2=l2;
     while(ptr1 && ptr2){

       ptr1->val=ptr1->val+ptr2->val;
        
        ptr1=ptr1->next;
        ptr2=ptr2->next;
     }

     
    if(!ptr1 && ptr2){
        ListNode*temp=l1;
        while(temp->next!=ptr1){

            temp=temp->next;
        }
        temp->next=ptr2;
     }
     else if (!ptr1 && !ptr2 ){
    ListNode*temp=l1;
        while(temp->next!=ptr1){

            temp=temp->next;
        } 
        if(temp->val>9){
            ListNode*n=new ListNode(1);
            temp->val=temp->val-10;
            temp->next=n;
        }
        
      


     }
     
     ListNode* temp=l1;

    while(temp){

     if(temp->next && temp->val>9){
        temp->val=temp->val-10;
        temp->next->val+=1;
     }
     else if(temp->val>9){
         temp->val=temp->val-10;
        ListNode*n=new ListNode(1);
        temp->next=n;
     }
     temp=temp->next;

    }

    
     return l1;

        
    }
};
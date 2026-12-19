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

     ListNode* middleNode(ListNode* head) {

        ListNode* f = head;
        ListNode* s = head;

        while(f!=NULL  && (f->next)!=NULL && (f->next->next) != NULL){
            f = f->next->next;
            s = s->next;
        }

        return s;
        
    }

     ListNode* reverseList(ListNode* head) {

        ListNode* p = head;
        ListNode* prev = NULL;

        if(head == NULL) return head;

     

        ListNode* nxt =head;
       
      
        while(p!=NULL){

              nxt = p->next;
              p->next = prev;
             prev = p;
             p = nxt;
          
        }


        return prev ;
        
    }

    


    bool isPalindrome(ListNode* head) {

        ListNode* head1 = head;
        ListNode* head2 = middleNode(head)->next;
        middleNode(head)->next = NULL;

        ListNode* rhead = reverseList(head2);

        while(rhead != NULL && head1 != NULL){
            if((rhead->val)!=(head1->val)) return false;

                rhead = rhead->next;
                head1 = head1->next;
            
        } 

        return true;




        
    }
};
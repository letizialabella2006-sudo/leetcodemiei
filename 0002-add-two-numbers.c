/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    
struct ListNode *curr, *head, *res;
int riporto, somma;
res = malloc(sizeof(struct ListNode));
head=res;
curr=res;
riporto=0;
somma=0;
while(l1 || l2 || riporto!=0){
   
    if(l1 && l2){
        somma= (l1->val + l2-> val + riporto)%10;
        riporto=(l1->val + l2-> val + riporto)/10;
        l1=l1->next;
        l2=l2->next;
    }
    else if(l1){
        somma= (l1->val+riporto)%10;
        riporto=(l1->val+riporto)/10;
        l1=l1->next;
    }
    else if(l2){
        somma= (l2->val+riporto)%10;
        riporto=(l2->val+riporto)/10;
        l2=l2->next;
    }
    else if(!l1 && !l2){
        somma=riporto;
        riporto=0;
    }
    curr->val=somma;
    if(l1 || l2 || riporto){
        curr->next = malloc(sizeof(struct ListNode));
        curr = curr->next;
    }

}
curr->next=NULL;
return head;
}
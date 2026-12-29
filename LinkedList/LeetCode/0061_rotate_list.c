#include<stdlib.h>
 struct ListNode {
    int val;
     struct ListNode *next;
  };

struct ListNode* rotateRight(struct ListNode* head, int k) {
    //handling edgecases
    if(head == NULL || head->next == NULL || k == 0)
        return head;
    //finding length 
    struct ListNode *tail = head;
    int length = 1;

    while(tail->next != NULL){
        tail = tail->next;
        length++;
    }
    //calculate effective rotations
    k = k % length;
    if(k==0)
        return head;
    
    //Create a circular linked list
    tail->next = head;
    
    //find new tail 
    struct ListNode* newtail = head;

    for(int i = 1 ; i<length - k ;i++){
        newtail = newtail->next;
    }

    //find new head
    struct ListNode *newhead = newtail->next;
    newtail->next = NULL;

    return newhead;


}
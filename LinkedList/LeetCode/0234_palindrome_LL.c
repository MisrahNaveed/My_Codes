#include<stdlib.h>
#include<stdbool.h>
  struct ListNode {
      int val;
      struct ListNode *next;
  };


bool isPalindrome(struct ListNode* head) {

    struct ListNode *fast = head;
    struct ListNode *slow = head;

    while(fast !=NULL && fast->next!=NULL){
        fast = fast->next->next;
        slow = slow->next;
    }
    struct ListNode *curr = slow;
    struct ListNode *prev =NULL;
    struct ListNode *next = NULL;

    while(curr!=NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    struct ListNode *first = head;
    struct ListNode *second = prev;

    while(second!=NULL){
        if(first->val!=second->val){
            return false;
        }
        first = first->next;
        second = second->next;

    }

    return true;
    
    
}
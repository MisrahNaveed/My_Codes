#ifndef SINGLY_H
#define SINGLY_H

#include <stdbool.h>
struct Node {
    int data;
   struct Node* next;
};

// CREATE
struct Node* createNode(int value);

// PRINT
void printList(struct Node* head);

// INSERT
struct Node* insertAtBeginning(struct Node* head, int value);
struct Node* insertAtEnd(struct Node* head, int value);
struct Node* insertAtPosition(struct Node* head, int value, int pos);

// DELETE
struct Node* deleteFromBeginning(struct Node* head);
struct Node* deleteFromEnd(struct Node* head);
struct Node* deleteAtPosition(struct Node* head, int pos);

// SEARCH
bool search(struct Node* head, int key);

// REVERSE
struct Node* reverseList(struct Node* head);

// MIDDLE
struct Node* findMiddle(struct Node* head);

// CYCLE DETECTION
bool hasCycle(struct Node* head);

// CYCLE REMOVAL
void removeCycle(struct Node* head);

// MERGE SORTED LISTS
struct Node* merge(struct Node* head1, struct Node* head2);

// SWAP NODES
struct Node* swapNodes(struct Node* head, int x, int y);
#endif // SINGLY_H


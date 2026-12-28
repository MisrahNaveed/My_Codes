#ifndef CIRCULAR_SINGLY_H
#define CIRCULAR_SINGLY_H

struct CSNode {
    int data;
    struct CSNode *next;
};

// CREATE
struct CSNode *csll_createNode(int value);

// PRINT
void csll_printList(struct CSNode *tail);

// INSERT
struct CSNode *csll_insertAtBeginning(struct CSNode *tail, int value);
struct CSNode *csll_insertAtEnd(struct CSNode *tail, int value);
struct CSNode *csll_insertAtPosition(struct CSNode *tail, int value, int pos);

// DELETE
struct CSNode *csll_deleteFromBeginning(struct CSNode *tail);
struct CSNode *csll_deleteFromEnd(struct CSNode *tail);
struct CSNode *csll_deleteAtPosition(struct CSNode *tail, int pos);

// HEAD-ONLY INSERTION
struct CSNode *csll_insertAtBeginningHeadOnly(struct CSNode *head, int value);

#endif
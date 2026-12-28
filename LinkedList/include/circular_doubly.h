#ifndef CIRCULAR_DOUBLY_H
#define CIRCULAR_DOUBLY_H

struct CDNode {
    int data;
    struct CDNode *prev;
    struct CDNode *next;
};

// CREATE
struct CDNode *cdll_createNode(int value);

// PRINT
void cdll_printForward(struct CDNode *tail);
void cdll_printBackward(struct CDNode *tail);

// INSERT
struct CDNode *cdll_insertAtBeginning(struct CDNode *tail, int value);
struct CDNode *cdll_insertAtEnd(struct CDNode *tail, int value);
struct CDNode *cdll_insertAtPosition(struct CDNode *tail, int value, int pos);

// DELETE
struct CDNode *cdll_deleteFromBeginning(struct CDNode *tail);
struct CDNode *cdll_deleteFromEnd(struct CDNode *tail);
struct CDNode *cdll_deleteAtPosition(struct CDNode *tail, int pos);

#endif
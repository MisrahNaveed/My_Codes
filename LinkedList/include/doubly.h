#ifndef DOUBLY_H
#define DOUBLY_H

struct DNode {
    int data;
    struct DNode *prev;
    struct DNode *next;
};

// CREATE
struct DNode *dll_createNode(int value);

// PRINT
void dll_printForward(struct DNode *head);
void dll_printBackward(struct DNode *head);

// INSERT
struct DNode *dll_insertAtBeginning(struct DNode *head, int value);
struct DNode *dll_insertAtEnd(struct DNode *head, int value);
struct DNode *dll_insertAtPosition(struct DNode *head, int value, int pos);

// DELETE
struct DNode *dll_deleteFromBeginning(struct DNode *head);
struct DNode *dll_deleteFromEnd(struct DNode *head);
struct DNode *dll_deleteAtPosition(struct DNode *head, int pos);

// REVERSE
struct DNode *dll_reverseList(struct DNode *head);

#endif
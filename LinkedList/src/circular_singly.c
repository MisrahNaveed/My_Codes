#include <stdio.h>
#include <stdlib.h>
#include "circular_singly.h"

// ---------- CREATE ----------
struct CSNode* csll_createNode(int value) {
    struct CSNode* newNode = (struct CSNode*)malloc(sizeof(struct CSNode));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// ---------- PRINT ----------
void csll_printList(struct CSNode* tail) {
    if (tail == NULL) {
        printf("(empty)\n");
        return;
    }

    struct CSNode* temp = tail->next;

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);

    printf("(back to %d)\n", tail->next->data);
}

// ---------- INSERT ----------
struct CSNode* csll_insertAtBeginning(struct CSNode* tail, int value) {
    struct CSNode* newNode = csll_createNode(value);

    if (tail == NULL) {
        newNode->next = newNode;
        return newNode;
    }

    newNode->next = tail->next;
    tail->next = newNode;

    return tail;
}

struct CSNode* csll_insertAtEnd(struct CSNode* tail, int value) {
    struct CSNode* newNode = csll_createNode(value);

    if (tail == NULL) {
        newNode->next = newNode;
        return newNode;
    }

    newNode->next = tail->next;
    tail->next = newNode;

    return newNode;
}

struct CSNode* csll_insertAtPosition(struct CSNode* tail, int value, int pos) {
    if (pos == 1)
        return csll_insertAtBeginning(tail, value);

    struct CSNode* newNode = csll_createNode(value);
    struct CSNode* temp = tail->next;

    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    newNode->next = temp->next;
    temp->next = newNode;

    if (temp == tail)
        tail = newNode;

    return tail;
}

// ---------- DELETE ----------
struct CSNode* csll_deleteFromBeginning(struct CSNode* tail) {
    if (tail == NULL)
        return NULL;

    struct CSNode* head = tail->next;

    if (head == tail) {
        free(head);
        return NULL;
    }

    tail->next = head->next;
    free(head);

    return tail;
}

struct CSNode* csll_deleteFromEnd(struct CSNode* tail) {
    if (tail == NULL)
        return NULL;

    if (tail->next == tail) {
        free(tail);
        return NULL;
    }

    struct CSNode* temp = tail->next;

    while (temp->next != tail)
        temp = temp->next;

    temp->next = tail->next;
    free(tail);

    return temp;
}

struct CSNode* csll_deleteAtPosition(struct CSNode* tail, int pos) {
    if (tail == NULL)
        return NULL;

    if (pos == 1)
        return csll_deleteFromBeginning(tail);

    struct CSNode* temp = tail->next;

    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    struct CSNode* toDelete = temp->next;
    temp->next = toDelete->next;

    if (toDelete == tail)
        tail = temp;

    free(toDelete);

    return tail;
}


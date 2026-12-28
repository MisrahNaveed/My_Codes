#include <stdio.h>
#include <stdlib.h>
#include "circular_doubly.h"

// ---------- CREATE ----------
struct CDNode* cdll_createNode(int value) {
    struct CDNode* newNode = (struct CDNode*)malloc(sizeof(struct CDNode));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// ---------- PRINT ----------
void cdll_printForward(struct CDNode* tail) {
    if (tail == NULL) {
        printf("(empty)\n");
        return;
    }

    struct CDNode* temp = tail->next;

    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);

    printf("(back to %d)\n", tail->next->data);
}

void cdll_printBackward(struct CDNode* tail) {
    if (tail == NULL) {
        printf("(empty)\n");
        return;
    }

    struct CDNode* temp = tail;

    do {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    } while (temp != tail);

    printf("(back to %d)\n", tail->data);
}

// ---------- INSERT ----------
struct CDNode* cdll_insertAtBeginning(struct CDNode* tail, int value) {
    struct CDNode* newNode = cdll_createNode(value);

    if (tail == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        return newNode;
    }

    struct CDNode* head = tail->next;

    newNode->next = head;
    newNode->prev = tail;
    head->prev = newNode;
    tail->next = newNode;

    return tail;
}

struct CDNode* cdll_insertAtEnd(struct CDNode* tail, int value) {
    struct CDNode* newNode = cdll_createNode(value);

    if (tail == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        return newNode;
    }

    struct CDNode* head = tail->next;

    newNode->next = head;
    newNode->prev = tail;
    head->prev = newNode;
    tail->next = newNode;

    return newNode;
}

struct CDNode* cdll_insertAtPosition(struct CDNode* tail, int value, int pos) {
    if (pos == 1)
        return cdll_insertAtBeginning(tail, value);

    struct CDNode* newNode = cdll_createNode(value);
    struct CDNode* temp = tail->next;

    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    newNode->next = temp->next;
    newNode->prev = temp;

    temp->next->prev = newNode;
    temp->next = newNode;

    if (temp == tail)
        tail = newNode;

    return tail;
}

// ---------- DELETE ----------
struct CDNode* cdll_deleteFromBeginning(struct CDNode* tail) {
    if (tail == NULL)
        return NULL;

    struct CDNode* head = tail->next;

    if (head == tail) {
        free(head);
        return NULL;
    }

    tail->next = head->next;
    head->next->prev = tail;

    free(head);

    return tail;
}

struct CDNode* cdll_deleteFromEnd(struct CDNode* tail) {
    if (tail == NULL)
        return NULL;

    if (tail->next == tail) {
        free(tail);
        return NULL;
    }

    struct CDNode* newTail = tail->prev;

    newTail->next = tail->next;
    tail->next->prev = newTail;

    free(tail);

    return newTail;
}

struct CDNode* cdll_deleteAtPosition(struct CDNode* tail, int pos) {
    if (tail == NULL)
        return NULL;

    if (pos == 1)
        return cdll_deleteFromBeginning(tail);

    struct CDNode* temp = tail->next;

    for (int i = 1; i < pos; i++)
        temp = temp->next;

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;

    if (temp == tail)
        tail = temp->prev;

    free(temp);

    return tail;
}


#include <stdio.h>
#include <stdlib.h>
#include "doubly.h"

// ---------- CREATE ----------
struct DNode* dll_createNode(int value) {
    struct DNode* newNode = (struct DNode*)malloc(sizeof(struct DNode));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// ---------- PRINT ----------
void dll_printForward(struct DNode* head) {
    struct DNode* temp = head;
    printf("NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void dll_printBackward(struct DNode* head) {
    if (head == NULL) {
        printf("NULL\n");
        return;
    }

    struct DNode* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->prev;
    }
    printf("NULL\n");
}

// ---------- INSERT ----------
struct DNode* dll_insertAtBeginning(struct DNode* head, int value) {
    struct DNode* newNode = dll_createNode(value);
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;

    return newNode;
}

struct DNode* dll_insertAtEnd(struct DNode* head, int value) {
    struct DNode* newNode = dll_createNode(value);

    if (head == NULL)
        return newNode;

    struct DNode* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;

    return head;
}

struct DNode* dll_insertAtPosition(struct DNode* head, int value, int pos) {
    if (pos == 1)
        return dll_insertAtBeginning(head, value);

    struct DNode* newNode = dll_createNode(value);
    struct DNode* temp = head;

    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;

    return head;
}

// ---------- DELETE ----------
struct DNode* dll_deleteFromBeginning(struct DNode* head) {
    if (head == NULL)
        return NULL;

    struct DNode* temp = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;

    free(temp);
    return head;
}

struct DNode* dll_deleteFromEnd(struct DNode* head) {
    if (head == NULL)
        return NULL;

    if (head->next == NULL) {
        free(head);
        return NULL;
    }

    struct DNode* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;
    free(temp);

    return head;
}

struct DNode* dll_deleteAtPosition(struct DNode* head, int pos) {
    if (head == NULL)
        return NULL;

    if (pos == 1)
        return dll_deleteFromBeginning(head);

    struct DNode* temp = head;

    for (int i = 1; i < pos; i++)
        temp = temp->next;

    temp->prev->next = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);

    return head;
}

// ---------- REVERSE ----------
struct DNode* dll_reverseList(struct DNode* head) {
    struct DNode* curr = head;
    struct DNode* last = NULL;

    while (curr != NULL) {
        struct DNode* nextNode = curr->next;

        curr->next = curr->prev;
        curr->prev = nextNode;

        last = curr;
        curr = nextNode;
    }

    return last;
}


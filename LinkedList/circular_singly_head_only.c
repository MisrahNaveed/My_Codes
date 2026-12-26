#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// ---------- CREATE ----------
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// HEAD-ONLY version: has to walk the whole loop just to insert at the FRONT
struct Node* insertAtBeginningHeadOnly(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    if (head == NULL) {
        newNode->next = newNode;
        return newNode;
    }
    struct Node* last = head;
    while (last->next != head) {
        last = last->next;                    // O(n) walk just to find the last node
    }
    newNode->next = head;
    last->next = newNode;                     // last node must point to the new head
    return newNode;
}

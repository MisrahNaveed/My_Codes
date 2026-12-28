#include <stddef.h>
#include "circular_singly.h"

struct CSNode* csll_insertAtBeginningHeadOnly(struct CSNode* head, int value) {
    struct CSNode* newNode = csll_createNode(value);

    if (head == NULL) {
        newNode->next = newNode;
        return newNode;
    }

    struct CSNode* last = head;

    while (last->next != head)
        last = last->next;

    newNode->next = head;
    last->next = newNode;

    return newNode;
}
#include <stddef.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *swapNodes(struct Node *head, int x, int y)
{
    if (x == y) return head;

    struct Node *prevX = NULL, *currX = head;
    struct Node *prevY = NULL, *currY = head;

    while (currX && currX->data != x) {
        prevX = currX;
        currX = currX->next;
    }
    while (currY && currY->data != y) {
        prevY = currY;
        currY = currY->next;
    }
    if (!currX || !currY) return head;

    if (prevX) prevX->next = currY;
    else head = currY;

    if (prevY) prevY->next = currX;
    else head = currX;

    struct Node *temp = currX->next;
    currX->next = currY->next;
    currY->next = temp;

    return head;
}

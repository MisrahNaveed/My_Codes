#include <stdio.h>
#include "circular_doubly.h"

// ---------- MAIN ----------
int main(void) {
    struct CDNode* tail = NULL;

    // Insert at end
    tail = cdll_insertAtEnd(tail, 1);
    tail = cdll_insertAtEnd(tail, 2);
    tail = cdll_insertAtEnd(tail, 3);

    printf("After inserting 1,2,3 at end: ");
    cdll_printForward(tail);

    // Insert at beginning
    tail = cdll_insertAtBeginning(tail, 0);

    printf("After inserting 0 at beginning: ");
    cdll_printForward(tail);

    // Insert at position 3
    tail = cdll_insertAtPosition(tail, 99, 3);

    printf("After inserting 99 at position 3: ");
    cdll_printForward(tail);

    printf("Same list walked backward: ");
    cdll_printBackward(tail);

    // Delete from beginning
    tail = cdll_deleteFromBeginning(tail);

    printf("After delete from beginning: ");
    cdll_printForward(tail);

    // Delete from end
    tail = cdll_deleteFromEnd(tail);

    printf("After delete from end: ");
    cdll_printForward(tail);

    // Delete at position 2
    tail = cdll_deleteAtPosition(tail, 2);

    printf("After delete at position 2: ");
    cdll_printForward(tail);

    // Delete the tail
    tail = cdll_deleteAtPosition(tail, 2);

    printf("After delete at position 2 again: ");
    cdll_printForward(tail);

    printf("Tail is now: %d, and tail->next == tail: %s\n",
           tail->data, tail->next == tail ? "yes" : "no");

    // Free all nodes
    while (tail != NULL)
        tail = cdll_deleteFromBeginning(tail);

    printf("After deleting everything: ");
    cdll_printForward(tail);

    return 0;
}
#include <stdio.h>
#include "circular_singly.h"

// ---------- MAIN ----------
int main(void) {
    struct CSNode* tail = NULL;

    // Insert at end
    tail = csll_insertAtEnd(tail, 1);
    tail = csll_insertAtEnd(tail, 2);
    tail = csll_insertAtEnd(tail, 3);

    printf("After inserting 1,2,3 at end: ");
    csll_printList(tail);

    // Insert at beginning
    tail = csll_insertAtBeginning(tail, 0);

    printf("After inserting 0 at beginning: ");
    csll_printList(tail);

    // Insert at position 3
    tail = csll_insertAtPosition(tail, 99, 3);

    printf("After inserting 99 at position 3: ");
    csll_printList(tail);

    // Insert at position 6
    tail = csll_insertAtPosition(tail, 7, 6);

    printf("After inserting 7 at position 6: ");
    csll_printList(tail);
    printf("Tail is now: %d\n", tail->data);

    // Delete from beginning
    tail = csll_deleteFromBeginning(tail);

    printf("After delete from beginning: ");
    csll_printList(tail);

    // Delete from end
    tail = csll_deleteFromEnd(tail);

    printf("After delete from end: ");
    csll_printList(tail);

    // Delete at position 2
    tail = csll_deleteAtPosition(tail, 2);

    printf("After delete at position 2: ");
    csll_printList(tail);

    // Delete the tail
    tail = csll_deleteAtPosition(tail, 3);

    printf("After delete at position 3: ");
    csll_printList(tail);
    printf("Tail is now: %d\n", tail->data);

    // Free all nodes
    while (tail != NULL)
        tail = csll_deleteFromBeginning(tail);

    printf("After deleting everything: ");
    csll_printList(tail);

    return 0;
}
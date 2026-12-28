#include <stdio.h>
#include "doubly.h"

// ---------- MAIN ----------
int main(void) {
    struct DNode* head = NULL;

    head = dll_insertAtEnd(head, 1);
    head = dll_insertAtEnd(head, 2);
    head = dll_insertAtEnd(head, 3);

    printf("After inserting 1,2,3 at end: ");
    dll_printForward(head);

    head = dll_insertAtBeginning(head, 0);
    printf("After inserting 0 at beginning: ");
    dll_printForward(head);

    head = dll_insertAtPosition(head, 99, 3);
    printf("After inserting 99 at position 3: ");
    dll_printForward(head);

    printf("Same list walked backward: ");
    dll_printBackward(head);

    head = dll_deleteFromBeginning(head);
    printf("After delete from beginning: ");
    dll_printForward(head);

    head = dll_deleteFromEnd(head);
    printf("After delete from end: ");
    dll_printForward(head);

    head = dll_deleteAtPosition(head, 2);
    printf("After delete at position 2: ");
    dll_printForward(head);

    head = dll_insertAtEnd(head, 3);
    head = dll_insertAtEnd(head, 4);
    head = dll_reverseList(head);

    printf("After reverse: ");
    dll_printForward(head);

    printf("Reversed list walked backward: ");
    dll_printBackward(head);

    while (head != NULL)
        head = dll_deleteFromBeginning(head);

    return 0;
}
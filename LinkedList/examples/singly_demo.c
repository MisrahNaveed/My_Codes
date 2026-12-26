#include<stdio.h>
#include "singly.h"

int main() {
    struct Node* head = NULL;

    // build list 1 -> 2 -> 3 using insertAtEnd
    head = insertAtEnd(head, 1);
    head = insertAtEnd(head, 2);
    head = insertAtEnd(head, 3);
    printf("After inserting 1,2,3 at end: ");
    printList(head);   // 1 -> 2 -> 3 -> NULL

    // insert 0 at the beginning
    head = insertAtBeginning(head, 0);
    printf("After inserting 0 at beginning: ");
    printList(head);   // 0 -> 1 -> 2 -> 3 -> NULL
    // insert 99 at position 3
    head = insertAtPosition(head, 99, 3);
    printf("After inserting 99 at position 3: ");
    printList(head);   // 0 -> 1 -> 99 -> 2 -> 3 -> NULL

    // search for 99
    bool found = search(head, 99);
    printf("Search 99: %s\n", found ? "found" : "not found");          // found

    // delete from beginning
    head = deleteFromBeginning(head);
    printf("After delete from beginning: ");
    printList(head);   // 1 -> 99 -> 2 -> 3 -> NULL

    // delete from end
    head = deleteFromEnd(head);
    printf("After delete from end: ");
    printList(head);   // 1 -> 99 -> 2 -> NULL

    // delete at position 2
    head = deleteAtPosition(head, 2);
    printf("After delete at position 2: ");
    printList(head);   // 1 -> 2 -> NULL

    // find middle
    head = insertAtEnd(head, 3);
    head = insertAtEnd(head, 4);
    printf("List for middle test: ");
    printList(head);   // 1 -> 2 -> 3 -> 4 -> NULL
    struct Node* mid = findMiddle(head);
    printf("Middle node value: %d\n", mid->data);         // 3

    // reverse
    head = reverseList(head);
    printf("After reverse: ");
    printList(head);   // 4 -> 3 -> 2 -> 1 -> NULL

    // cycle detect on a normal list
    printf("Has cycle: %s\n", hasCycle(head) ? "yes" : "no");          // no

    // manually create a cycle to test detection: last node -> points back to head
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = head;   // creates a cycle

    printf("Has cycle after manual loop: %s\n", hasCycle(head) ? "yes" : "no");            // yes

    removeCycle(head);
    printf("Has cycle after removeCycle: %s\n", hasCycle(head) ? "yes" : "no");            // no

    return 0;
}

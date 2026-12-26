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

// ---------- PRINT ----------
void printList(struct Node* tail) {
    if (tail == NULL) { printf("(empty)\n"); return; }
    struct Node* temp = tail->next;          // start at head
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);            // stop when we're back at head
    printf("(back to %d)\n", tail->next->data);
}

// ---------- INSERT ----------
struct Node* insertAtBeginning(struct Node* tail, int value) {
    struct Node* newNode = createNode(value);
    if (tail == NULL) {
        newNode->next = newNode;
        return newNode;
    }
    newNode->next = tail->next;
    tail->next = newNode;
    return tail;
}

struct Node* insertAtEnd(struct Node* tail, int value) {
    struct Node* newNode = createNode(value);
    if (tail == NULL) {
        newNode->next = newNode;
        return newNode;
    }
    newNode->next = tail->next;
    tail->next = newNode;
    return newNode;
}

struct Node* insertAtPosition(struct Node* tail, int value, int pos) {
    if (pos == 1) return insertAtBeginning(tail, value);
    struct Node* newNode = createNode(value);
    struct Node* temp = tail->next;
    for (int i = 1; i < pos - 1; i++) temp = temp->next;
    newNode->next = temp->next;
    temp->next = newNode;
    if (temp == tail) tail = newNode;
    return tail;
}

// ---------- DELETE ----------
struct Node* deleteFromBeginning(struct Node* tail) {
    if (tail == NULL) return NULL;
    struct Node* head = tail->next;
    if (head == tail) {
        free(head);
        return NULL;
    }
    tail->next = head->next;
    free(head);
    return tail;
}

struct Node* deleteFromEnd(struct Node* tail) {
    if (tail == NULL) return NULL;
    if (tail->next == tail) {
        free(tail);
        return NULL;
    }
    struct Node* temp = tail->next;
    while (temp->next != tail) temp = temp->next;
    temp->next = tail->next;
    free(tail);
    return temp;
}

struct Node* deleteAtPosition(struct Node* tail, int pos) {
    if (tail == NULL) return NULL;
    if (pos == 1) return deleteFromBeginning(tail);
    struct Node* temp = tail->next;
    for (int i = 1; i < pos - 1; i++) temp = temp->next;
    struct Node* toDelete = temp->next;
    temp->next = toDelete->next;
    if (toDelete == tail) tail = temp;
    free(toDelete);
    return tail;
}

// ---------- MAIN: shows how to call every function ----------
int main() {
    struct Node* tail = NULL;

    // build list 1 -> 2 -> 3 using insertAtEnd
    tail = insertAtEnd(tail, 1);
    tail = insertAtEnd(tail, 2);
    tail = insertAtEnd(tail, 3);
    printf("After inserting 1,2,3 at end:     ");
    printList(tail);   // 1 -> 2 -> 3 -> (back to 1)

    // insert 0 at the beginning
    tail = insertAtBeginning(tail, 0);
    printf("After inserting 0 at beginning:   ");
    printList(tail);   // 0 -> 1 -> 2 -> 3 -> (back to 0)

    // insert 99 at position 3
    tail = insertAtPosition(tail, 99, 3);
    printf("After inserting 99 at position 3: ");
    printList(tail);   // 0 -> 1 -> 99 -> 2 -> 3 -> (back to 0)
    // insert 7 at position 6 (one past the end -> becomes the new tail)
    tail = insertAtPosition(tail, 7, 6);
    printf("After inserting 7 at position 6: ");
    printList(tail);   // 0 -> 1 -> 99 -> 2 -> 3 -> 7 -> (back to 0)
    printf("Tail is now: %d\n", tail->data);   // 7

    // delete from beginning
    tail = deleteFromBeginning(tail);
    printf("After delete from beginning:      ");
    printList(tail);   // 1 -> 99 -> 2 -> 3 -> 7 -> (back to 1)

    // delete from end
    tail = deleteFromEnd(tail);
    printf("After delete from end:            ");
    printList(tail);   // 1 -> 99 -> 2 -> 3 -> (back to 1)

    // delete at position 2
    tail = deleteAtPosition(tail, 2);
    printf("After delete at position 2:       ");
    printList(tail);   // 1 -> 2 -> 3 -> (back to 1)

    // delete at the last position (the tail itself)
    tail = deleteAtPosition(tail, 3);
    printf("After delete at position 3:       ");
    printList(tail);   // 1 -> 2 -> (back to 1)
    printf("Tail is now: %d\n", tail->data);    // 2

    // free everything
    while (tail != NULL) tail = deleteFromBeginning(tail);
    printf("After deleting everything:        ");
    printList(tail);   // (empty)
    return 0;
}

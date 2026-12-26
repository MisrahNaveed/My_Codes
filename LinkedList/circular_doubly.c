#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// ---------- CREATE ----------
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// ---------- PRINT (both directions) ----------
void printForward(struct Node* tail) {
    if (tail == NULL) { printf("(empty)\n"); return; }
    struct Node* temp = tail->next;          // start at head
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != tail->next);
    printf("(back to %d)\n", tail->next->data);
}

void printBackward(struct Node* tail) {
    if (tail == NULL) { printf("(empty)\n"); return; }
    struct Node* temp = tail;                // start at tail, walk prev
    do {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    } while (temp != tail);
    printf("(back to %d)\n", tail->data);
}

// ---------- INSERT ----------
struct Node* insertAtBeginning(struct Node* tail, int value) {
    struct Node* newNode = createNode(value);
    if (tail == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        return newNode;
    }
    struct Node* head = tail->next;
    newNode->next = head;
    newNode->prev = tail;
    head->prev = newNode;
    tail->next = newNode;
    return tail;
}

struct Node* insertAtEnd(struct Node* tail, int value) {
    struct Node* newNode = createNode(value);
    if (tail == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        return newNode;
    }
    struct Node* head = tail->next;
    newNode->next = head;
    newNode->prev = tail;
    head->prev = newNode;
    tail->next = newNode;
    return newNode;
}

struct Node* insertAtPosition(struct Node* tail, int value, int pos) {
    if (pos == 1) return insertAtBeginning(tail, value);
    struct Node* newNode = createNode(value);
    struct Node* temp = tail->next;
    for (int i = 1; i < pos - 1; i++) temp = temp->next;
    newNode->next = temp->next;
    newNode->prev = temp;
    temp->next->prev = newNode;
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
    head->next->prev = tail;
    free(head);
    return tail;
}

struct Node* deleteFromEnd(struct Node* tail) {
    if (tail == NULL) return NULL;
    if (tail->next == tail) {
        free(tail);
        return NULL;
    }
    struct Node* newTail = tail->prev;
    newTail->next = tail->next;
    tail->next->prev = newTail;
    free(tail);
    return newTail;
}

struct Node* deleteAtPosition(struct Node* tail, int pos) {
    if (tail == NULL) return NULL;
    if (pos == 1) return deleteFromBeginning(tail);
    struct Node* temp = tail->next;
    for (int i = 1; i < pos; i++) temp = temp->next;
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    if (temp == tail) tail = temp->prev;
    free(temp);
    return tail;
}

// ---------- MAIN: shows how to call every function ----------
int main() {
    struct Node* tail = NULL;

    // build list 1 <-> 2 <-> 3 using insertAtEnd
    tail = insertAtEnd(tail, 1);
    tail = insertAtEnd(tail, 2);
    tail = insertAtEnd(tail, 3);
    printf("After inserting 1,2,3 at end:     ");
    printForward(tail);    // 1 <-> 2 <-> 3 <-> (back to 1)

    // insert 0 at the beginning
    tail = insertAtBeginning(tail, 0);
    printf("After inserting 0 at beginning:   ");
    printForward(tail);    // 0 <-> 1 <-> 2 <-> 3 <-> (back to 0)

    // insert 99 at position 3
    tail = insertAtPosition(tail, 99, 3);
    printf("After inserting 99 at position 3: ");
    printForward(tail);    // 0 <-> 1 <-> 99 <-> 2 <-> 3 <-> (back to 0)
    printf("Same list walked backward:        ");
    printBackward(tail);   // 3 <-> 2 <-> 99 <-> 1 <-> 0 <-> (back to 3)

    // delete from beginning
    tail = deleteFromBeginning(tail);
    printf("After delete from beginning:      ");
    printForward(tail);    // 1 <-> 99 <-> 2 <-> 3 <-> (back to 1)

    // delete from end (O(1) here, thanks to tail->prev)
    tail = deleteFromEnd(tail);
    printf("After delete from end:            ");
    printForward(tail);    // 1 <-> 99 <-> 2 <-> (back to 1)

    // delete at position 2
    tail = deleteAtPosition(tail, 2);
    printf("After delete at position 2:        ");
    printForward(tail);     // 1 <-> 2 <-> (back to 1)

    // delete at the last position (the tail itself)
    tail = deleteAtPosition(tail, 2);
    printf("After delete at position 2 again: ");
    printForward(tail);    // 1 <-> (back to 1)
    printf("Tail is now: %d, and tail->next == tail: %s\n",
        tail->data, tail->next == tail ? "yes" : "no");          // 1, yes

    // free everything
    while (tail != NULL) tail = deleteFromBeginning(tail);
    printf("After deleting everything:        ");
    printForward(tail);    // (empty)
    return 0;
}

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
void printForward(struct Node* head) {
    struct Node* temp = head;
    printf("NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void printBackward(struct Node* head) {
    if (head == NULL) { printf("NULL\n"); return; }
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;   // go to the last node
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->prev;                          // walk back using prev
    }
    printf("NULL\n");
}

// ---------- INSERT ----------
struct Node* insertAtBeginning(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    newNode->next = head;
    if (head != NULL) head->prev = newNode;
    return newNode;
}

struct Node* insertAtEnd(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    if (head == NULL) return newNode;
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
    return head;
}

struct Node* insertAtPosition(struct Node* head, int value, int pos) {
    if (pos == 1) return insertAtBeginning(head, value);
    struct Node* newNode = createNode(value);
    struct Node* temp = head;
    for (int i = 1; i < pos - 1; i++) temp = temp->next;
    newNode->next = temp->next;
    newNode->prev = temp;
    if (temp->next != NULL) temp->next->prev = newNode;
    temp->next = newNode;
    return head;
}

// ---------- DELETE ----------
struct Node* deleteFromBeginning(struct Node* head) {
    if (head == NULL) return NULL;
    struct Node* temp = head;
    head = head->next;
    if (head != NULL) head->prev = NULL;
    free(temp);
    return head;
}

struct Node* deleteFromEnd(struct Node* head) {
    if (head == NULL) return NULL;
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->prev->next = NULL;
    free(temp);
    return head;
}

struct Node* deleteAtPosition(struct Node* head, int pos) {
    if (head == NULL) return NULL;
    if (pos == 1) return deleteFromBeginning(head);
    struct Node* temp = head;
    for (int i = 1; i < pos; i++) temp = temp->next;
    temp->prev->next = temp->next;
    if (temp->next != NULL) temp->next->prev = temp->prev;
    free(temp);
    return head;
}

// ---------- REVERSE ----------
struct Node* reverseList(struct Node* head) {
    struct Node* curr = head;
    struct Node* last = NULL;
    while (curr != NULL) {
        struct Node* nextNode = curr->next;
        curr->next = curr->prev;
        curr->prev = nextNode;
        last = curr;
        curr = nextNode;
    }
    return last;
}

// ---------- MAIN: shows how to call every function ----------
int main() {
    struct Node* head = NULL;

    // build list 1 <-> 2 <-> 3 using insertAtEnd
    head = insertAtEnd(head, 1);
    head = insertAtEnd(head, 2);
    head = insertAtEnd(head, 3);
    printf("After inserting 1,2,3 at end:    ");
    printForward(head);   // NULL <-> 1 <-> 2 <-> 3 <-> NULL

    // insert 0 at the beginning
    head = insertAtBeginning(head, 0);
    printf("After inserting 0 at beginning: ");
    printForward(head);   // NULL <-> 0 <-> 1 <-> 2 <-> 3 <-> NULL

    // insert 99 at position 3
    head = insertAtPosition(head, 99, 3);
    printf("After inserting 99 at position 3: ");
    printForward(head);   // NULL <-> 0 <-> 1 <-> 99 <-> 2 <-> 3 <-> NULL
    printf("Same list walked backward:       ");
    printBackward(head); // 3 -> 2 -> 99 -> 1 -> 0 -> NULL

    // delete from beginning
    head = deleteFromBeginning(head);
    printf("After delete from beginning:     ");
    printForward(head);   // NULL <-> 1 <-> 99 <-> 2 <-> 3 <-> NULL

    // delete from end
    head = deleteFromEnd(head);
    printf("After delete from end:           ");
    printForward(head);   // NULL <-> 1 <-> 99 <-> 2 <-> NULL

    // delete at position 2
    head = deleteAtPosition(head, 2);
    printf("After delete at position 2:      ");
    printForward(head);   // NULL <-> 1 <-> 2 <-> NULL

    // reverse
    head = insertAtEnd(head, 3);
    head = insertAtEnd(head, 4);
    head = reverseList(head);
    printf("After reverse:                    ");
    printForward(head);    // NULL <-> 4 <-> 3 <-> 2 <-> 1 <-> NULL
    printf("Reversed list walked backward:    ");
    printBackward(head); // 1 -> 2 -> 3 -> 4 -> NULL

    // free everything
    while (head != NULL) head = deleteFromBeginning(head);
    return 0;
}

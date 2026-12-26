#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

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
void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// ---------- INSERT ----------
struct Node* insertAtBeginning(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    newNode->next = head;
    head = newNode;
    return head;
}

struct Node* insertAtEnd(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    if (head == NULL) return newNode;
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
    return head;
}

struct Node* insertAtPosition(struct Node* head, int value, int pos) {
    if (pos == 1) return insertAtBeginning(head, value);
    struct Node* newNode = createNode(value);
    struct Node* temp = head;
    for (int i = 1; i < pos - 1; i++) temp = temp->next;
    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}
// ---------- DELETE ----------
struct Node* deleteFromBeginning(struct Node* head) {
    if (head == NULL) return NULL;
    struct Node* temp = head;
    head = head->next;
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
    while (temp->next->next != NULL) temp = temp->next;
    free(temp->next);
    temp->next = NULL;
    return head;
}

struct Node* deleteAtPosition(struct Node* head, int pos) {
    if (head == NULL) return NULL;
    if (pos == 1) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    struct Node* temp = head;
    for (int i = 1; i < pos - 1; i++) temp = temp->next;
    struct Node* toDelete = temp->next;
    temp->next = toDelete->next;
    free(toDelete);
    return head;
}

// ---------- SEARCH ----------
bool search(struct Node* head, int key) {
    struct Node* temp = head;
    while (temp != NULL) {
        if (temp->data == key) return true;
        temp = temp->next;
    }
    return false;
}

// ---------- REVERSE ----------
struct Node* reverseList(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* curr = head;
    struct Node* next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

// ---------- MIDDLE ----------
struct Node* findMiddle(struct Node* head) {
    struct Node* slow = head;
    struct Node* fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// ---------- CYCLE DETECT ----------
bool hasCycle(struct Node* head) {
    struct Node* slow = head;
    struct Node* fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return true;
    }
    return false;
}

// ---------- REMOVE CYCLE ----------
void removeCycle(struct Node* head) {
    struct Node* slow = head;
    struct Node* fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) break;
    }
    if (fast == NULL || fast->next == NULL) return;
    slow = head;
    while (slow != fast) {
        slow = slow->next;
        fast = fast->next;
    }
    struct Node* temp = fast;
    while (temp->next != fast) temp = temp->next;
    temp->next = NULL;
}

// ---------- MAIN: shows how to call every function ----------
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

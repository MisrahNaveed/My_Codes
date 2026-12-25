#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

//Create LL//
struct Node* createNode(int value){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}
//Print LL//
void printList(struct Node* head){
    struct Node* temp = head;
    while(temp!=NULL){
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL");
}

//Main function//
int main(){
    struct Node* head = NULL;

    struct Node* first = createNode(10);
    struct Node* second = createNode(20);
    struct Node* third = createNode(30);

    first->next = second;
    second->next = third;
    third->next = NULL;

    head = first;

    printList(head);
}
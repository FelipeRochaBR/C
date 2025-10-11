#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *push(Node *head, int data) {
    Node *newNode = malloc(sizeof(Node));
    if (newNode){
        newNode -> data = data;
        newNode -> next = head;
        return newNode;
    } 
    else {
        printf("Memory allocation failed\n");
        return head;
    }
}

Node *pop(Node *head, int *poppedData) {
    if(head == NULL) {
        printf("Stack underflow\n");
        return NULL;
    }
    else {
        Node *temp = head;
        *poppedData = head -> data;
        head = head -> next;
        free(temp);
        return head;
    }
}

void display(Node *head) {
    if(head == NULL){
        printf("Stack is empty\n");
    }
    else {
        Node *current = head;
        while(current != NULL){
            printf("%d -> ", current -> data);
            current = current -> next;
        }
        printf("NULL\n");
    }
}



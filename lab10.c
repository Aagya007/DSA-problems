// WAP to implement stack using singly linked list
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;

// Push operation
void push(int x) {
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    if(top == NULL){
        newnode->data = x;
        newnode->next = NULL;
        top = newnode;
    }else{
        newnode->data = x;
        newnode->next = top;
        top=newnode;
    }
    printf("%d pushed into stack\n", x);
}

// Pop operation
void pop() {
    if(top == NULL) {
        printf("Stack Underflow\n");
        return;
    }else {
            struct node *temp = top;
            printf("%d popped from stack\n", temp->data);
        
            top = top->next;
            free(temp);
    }
}

// Display stack
void display() {
    struct node *temp = top;

    if(temp == NULL) {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements:\n");

    while(temp != NULL) {
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

int main() {

    push(10);
    push(15);
    push(20);

    display();

    pop();

    display();

    return 0;
}
// WAP to implement Queue using Singly Linked List
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

// Enqueue operation
void enqueue(){
    int item;
    struct node *newnode, *temp;
    printf("Enter the items : ");
    scanf("%d", &item);

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = item;
    newnode->next = NULL;

    if(front == NULL){
        front = rear = newnode;
    }
    else{
        rear->next = newnode;
        rear = newnode;
    }

    printf("%d inserted into queue\n", item);
}

// Dequeue operation
void dequeue(){

    if(front == NULL){
        printf("Queue Underflow\n");
        return;
    }

    struct node *temp = front;

    printf("%d deleted from queue\n", temp->data);

    front = front->next;

    if(front == NULL){
        rear = NULL;
    }

    free(temp);
}

// Display queue
void display(){

    struct node *temp = front;

    if(temp == NULL){
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");

    while(temp != NULL){
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main(){

    enqueue();
    enqueue();

    display();

    dequeue();

    display();

    return 0;
}
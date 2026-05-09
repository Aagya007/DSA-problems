// WAP to implement Doubly Linked List
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *start = NULL;
struct node *last = NULL;

// Insert at beginning
void insert(){
    int item;
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));
printf("Enter data:\t ");
scanf("%d",&item);

    newnode->data = item; 

    if(start == NULL){
        newnode->next = newnode;
        newnode->prev = newnode;
        start=newnode;
        last=newnode;
    }else{
        newnode->next= start;
        newnode->prev= last;
        start->prev = newnode;
        start = newnode;
        last->next = newnode;
    }
    printf("%d inserted\n", item);
}

// Delete from beginning
void delete(){
    struct node *temp;

    if(start == NULL){
        printf("List is empty\n");
        return;
    }else if(start == last){
        temp = start;
        start = NULL;
        last = NULL;
         free(temp);
    } else {
        temp = start;
        printf("%d deleted\n", start->data);
        start = start->next;
        start->prev= last;
        last->next= start;
        free(temp);
    }
}

// Display list
void display(){

    struct node *temp;

    if(start == NULL){
        printf("List is empty\n");
        return;
    }

    temp = start;

    printf("Doubly Linked List: ");

    do{
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }while(temp != start);

    printf("(back to start)\n");
}
int main(){

    insert();
    insert();
    insert();

    display();

    delete();

    display();

    return 0;
}
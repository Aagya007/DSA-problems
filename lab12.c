// WAP to implement Circular Linked List
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Insert at beginning
void insert(){
    int item;
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &item);
    newnode->data = item;

    if(head == NULL){
        head = newnode;
        newnode->next = head;
    }
    else{
        temp = head;
        while(temp->next != head){
            temp = temp->next;
        }

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }

    printf("%d inserted\n", item);
}

// Delete from beginning
void delete(){

    if(head == NULL){
        printf("List is empty\n");
        return;
    }

    struct node *temp = head;

    if(head->next == head){
        printf("%d deleted\n", head->data);
        free(head);
        head = NULL;
    }
    else{
        struct node *last = head;

        while(last->next != head){
            last = last->next;
        }

        printf("%d deleted\n", temp->data);

        head = head->next;
        last->next = head;

        free(temp);
    }
}

// Display circular list
void display(){

    if(head == NULL){
        printf("List is empty\n");
        return;
    }

    struct node *temp = head;

    printf("Circular Linked List: ");

    do{
        printf("%d -> ", temp->data);
        temp = temp->next;
    }while(temp != head);

    printf("(back to head)\n");
}

int main(){

    insert();
    insert();

    display();

    delete();

    display();

    return 0;
}
// WAP to implement circular queue using one cell sacrifice
#include<stdio.h>
#define MAX 5

struct queue{
    int items[MAX];
    int front;
    int rear;
};

void enqueue(struct queue *q, int x){

    if((q->rear + 1) % MAX == q->front){
        printf("Queue Overflow\n");
        return;
    } else{
        q->rear = (q->rear + 1) % MAX;
        q->items[q->rear] = x;
    
        printf("%d inserted\n", x);
    }

}

void dequeue(struct queue *q){

    if(q->front == q->rear){
        printf("Queue Underflow\n");
        return;
    }

    q->front = (q->front + 1) % MAX;
    int deleted = q->items[q->front];

    printf("%d deleted\n", deleted);
}

void display(struct queue *q){

    if(q->front == q->rear){
        printf("Queue Empty\n");
        return;
    }

    printf("Queue elements: ");

    int i = (q->front + 1) % MAX;

    while(1){
        printf("%d ", q->items[i]);
        if(i == q->rear)
            break;
        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main(){

    struct queue q;

    q.front = 0;
    q.rear = 0;

    enqueue(&q,5);
    enqueue(&q,15);
    enqueue(&q,25);

    display(&q);

    dequeue(&q);

    display(&q);

    return 0;
}
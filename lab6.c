//Wap to implement linear queue with modified dequeue operation
#include<stdio.h>
#include<stdlib.h>
#define MAX 5

struct queue{
    int items[MAX];
    int front;
    int rear;
};

void enqueue(struct queue *q, int x) {
    if (q->rear == MAX - 1) {
        printf("Queue Overflow\n");
    } else {
        q->rear++;
        q->items[q->rear] = x;
        printf("%d inserted into queue\n", x);
    }
}

void dequeue(struct queue *q) {
    if (q->rear < q->front) {
        printf("Queue Underflow\n");
    } else {
        int deleted = q->items[q->front];
        
        for (int i = q->front; i < q->rear; i++) {
            q->items[i] = q->items[i + 1];
        }
        
        q->rear--;
        printf("%d deleted from queue\n", deleted);
    }
}

void display(struct queue *q) {
    if (q->rear < q->front) {
        printf("Queue is empty\n");
    } else {
        printf("Queue elements: ");
        for (int i = q->front; i <= q->rear; i++) {
            printf("%d ", q->items[i]);
        }
        printf("\n");
    }
}

int main() {
    struct queue q;
    q.front = 0;
    q.rear = -1;
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q,30);
    display(&q);

    dequeue(&q);
    display(&q);

    return 0;
}
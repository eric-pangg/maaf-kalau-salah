#include<stdio.h>

#define MAX 5

typedef struct {
    int data[MAX];
    int rear;
    int front;
    int count;
} CircularQueue;

void initCircularQueue(CircularQueue *c) {
    c->rear = -1;
    c->front = 0;
    c->count = 0;
}

int isFull(CircularQueue *c) {
    return c->count == MAX;
}

int isEmpty(CircularQueue *c) {
    return c->count == 0;
}

void enqueue(CircularQueue *c, int value) {
    if (isFull(c)) {
        printf("Data is Full!\n");
        return;
    }

    c->rear = (c->rear + 1) % MAX;
    c->data[c->rear] = value;
    c->count++;
}

void dequeue(CircularQueue *c, int *out) {
    if (isEmpty(c)) {
        printf("Data is Empty!\n");
        return;
    }

    *out = c->data[c->front];
    c->front = (c->front + 1) % MAX; 
    c->count--;
}

void peek(CircularQueue *c) {
    if (isEmpty(c)) {
        printf("Data is Empty! No data to see.\n");        
    }
    printf("Data: %d", c->data[c->front]);
}

void displayAll(CircularQueue *c) {
    for (int i = 0; i < c->count; i++) {
        int temp = (c->front + i) % MAX;
        printf("%d ", c->data[temp]);
    }
}

int main() {
    CircularQueue c;
    initCircularQueue(&c);
    int out;
    
    enqueue(&c, 10);
    enqueue(&c, 20);
    enqueue(&c, 30);
    enqueue(&c, 40);

    // displayAll(&c);

    dequeue(&c, &out);

    peek(&c);
    // displayAll(&c);
}
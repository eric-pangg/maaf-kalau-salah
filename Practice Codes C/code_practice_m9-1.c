#include<stdio.h>

#define MAX 5

typedef struct {
    int data[MAX];
    int front;
    int rear;
} LinearQueue;

void init(LinearQueue *q) {
    q->front = 0;
    q->rear = -1;
}

int isEmpty(LinearQueue *q) {
    return q->front > q->rear;
}

int isFull(LinearQueue *q) {
    return q->rear == MAX - 1;
}

int enqueue(LinearQueue *q, int value) {
    if (isFull(q)) return 0;

    q->rear++;
    q->data[q->rear] = value;
}

int dequeue(LinearQueue *q, int *out) {
    if (isEmpty(q)) return 0;

    *out = q->data[q->front];
    q->front++;
    return 1;
}

int peek(LinearQueue *q) {
    if (isEmpty(q)) return 0;

    int value = q->data[q->front];

    return value;
}


int main(void) {
    // KONSEP FIFO: FIRST IN, FIRST OUT.
    // int x = [1, 2, 3];
    // indeks pertama [1] itu FRONT
    // indeks terakhir [3] itu REAR

    // 5 operasi FIFO
    // enqueue = MASUKIN DATA KE REAR
    // dequeue = DELETE DATA DARI FRONT
    // peek = LIHAT DATA FRONT
    // isEmpty
    // isFull

    LinearQueue q;
    int x;

    init(&q);
    enqueue(&q, 15);
    enqueue(&q, 30);
    enqueue(&q, 45);
    printf("%d \n", peek(&q));

    dequeue(&q, &x);
    printf("%d \n", peek(&q));

    enqueue(&q, 60);
    dequeue(&q, &x);
    printf("%d \n", peek(&q));


    return 0;
}





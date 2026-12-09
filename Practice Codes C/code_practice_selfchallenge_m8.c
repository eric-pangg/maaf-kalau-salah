#include<stdio.h>

#define CAPACITY 8
int top = -1;
int stack[CAPACITY];

int isFull(void) {
    return top == CAPACITY - 1;
}

int isEmpty(void) {
    return top == -1;
}

int push(int value) {
    if (isFull()) return 0;

    top++;
    stack[top] = value;
    return 1;
}

int pop(int *out) {
    if (isEmpty()) return 0;
    
    *out = stack[top];
    top--;
    return 1;
}

int peek(int *top_value) {
    if (isEmpty()) return 0;

    *top_value = stack[top];

    return 1;
}

int main(void) {
    int x;

    push(5);
    push(10);
    push(15);

    for (int i = 0; i <= top; i++) {
        printf("[%d] ", stack[i]);
    }

    if (peek(&x)) {
        printf("Top Value: %d\n", x);
    }
    if (pop(&x)) {
        printf("Top Value yg di pop: %d\n", x);
        printf("Pop Success!\n");
    }
    if (peek(&x)) {
        printf("Top Value Now: %d\n", x);
    }

    return 0;
}


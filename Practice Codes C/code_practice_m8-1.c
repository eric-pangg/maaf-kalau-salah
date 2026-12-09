#include<stdio.h>

#define CAPACITY 5
int top = -1; // Karena kalau top = 0, itu sistem kira udah ada 1 data dalam variabel.
// global variable
int stack[CAPACITY];

// void a(int n) {
//     if (n == 0) return;

//     printf("%d ", n);
//     a(n - 1);
// }

// void b(int n) {
//     if (n == 0) return;

//     b(n-1);
//     printf("%d ", n);
// }

// int factorial(int n) {
//     if (n <= 1) return 1;

//     return n * factorial(n - 1);
// }

// int sum(int n) {
//     if (n == 0) return 0;
//     return n + sum(n - 1);
// }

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

int main(void) {
    // a(10);
    // b(10);

    // printf("%d\n", factorial(5));
    // printf("%d\n", sum(10));


    // 5 Operations in Stack
    // push - ADD data to top
    // peek - SEE top
    // pop - REMOVE top

    // isFull
    // isEmpty

    int x;
    push(45);
    push(67);
    pop(&x);




}
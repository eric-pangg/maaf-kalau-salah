#include<stdio.h>
#include<stdlib.h>

// void change(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;    
// }

void ubah(int *x) {
    *x = 100;
}
int main() {
    // int score = 90;
    // int *ptr = &score;

    // // printf("Value: %d\n", score);
    // // printf("Adress: %p\n", (void *)&score);
    // // printf("Value ptr: %p\n", (void *)ptr);

    // *ptr = 676767676;
    // printf("Nilai: %d", *ptr);
    
    // int angka = 10;
    // int *x = &angka;

    // *x = *x + 5;
    // printf("%d ", angka);

    // int scores[5] = {10, 15, 20, 25, 30};
    // int *score = scores;

    // for (int i = 0; i < 5; i++) {
    //     printf("%d ", *(score + i));
    // }

    // int a = 10;
    // ubah(&a);
    // printf("%d", a);

    // int x = 25, y = 50;
    // change(&x, &y);

    // printf("x skrg %d, dan y skrg %d", x, y);

    int n;
    int total = 0;
    printf("Masukkan angka: ");
    scanf("%d", &n);
    int *scores = malloc(n * sizeof(int));

    if (scores == NULL) {
        printf("Memory Allocation failed.\n");
        return 1;
    }

    // for (int i = 0; i < n; i++) {
    //     printf("Score %d: ", i + 1);
    //     scanf("%d", &scores[i]);
    //     total += scores[i];
    // }

    // for (int i = 0; i < n; i++){
    //     printf("The value of score %d: %d\n", i + 1, scores[i]);
    // }

    // float avg = total / (float) n;
    // printf("The average of the score you input is: %.2f", avg);
    // free(scores);

    // int *test = calloc(5, sizeof(int));
    // printf("%d", test[0]);

    // int n;
    // int total = 0;

    // printf("Masukkan angka: ");
    // scanf("%d", &n);

    // int *nilai = calloc(n, sizeof(int));

    // if (nilai == NULL) return 0;

    // for (int i = 0; i < n; i++) {
    //     printf("Angka ke-%d: ", i + 1);
    //     scanf("%d", &nilai[i]);
    //     total += nilai[i];
    // }

    // float avg = total / (float) n;
    // printf("The average of nilai is: %.2f", avg);

    // free(nilai);

    int capacity = 3;
    int *scores = calloc(capacity, sizeof(int));

    if (scores == NULL) return 0;

    scores[0] = 45;
    scores[1] = 90;
    scores[2] = 65;

    // Mau naikin capacity
    int newCapacity = capacity * 2;
    int *temp = realloc(scores, newCapacity);

    if (temp == NULL) {
        printf("Memory Allocation Failed.\n");
        free(scores);
        return 1;
    }

    scores = temp;
    capacity = newCapacity;

    
    
 
    return 0;
}
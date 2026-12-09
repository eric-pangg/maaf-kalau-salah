#include<stdio.h>
#include<string.h>

int main() {
    char names[5][50];

    // input 5 nama
    for (int i = 0; i < 5; i++) {
        printf("Masukkan nama ke %d: ", i + 1);
        fgets(names[i], sizeof(names[i]), stdin);
    }

    // mengeluarkan semua nama
    for (int i = 0; i < 5; i++) {
        printf("Nama ke %d: %s\n", i + 1, names[i]);
    }

    // Hitung pnjg stiap nama
    for (int i = 0; i < 5; i++) {
        printf("The length of name number %d is %zu\n", i + 1, strlen(names[i]));
    }
    
    // compare
    for (int i = 0; i < 5; i++) {
        if (strcmp(names[i], "Alex Budiman ") == 0) {
            printf("Student number %d is recognized! (Alex Budiman)\n", i + 1);
        } else {
            printf("Student number %d is not recognized!\n", i + 1);
        }
    }
}
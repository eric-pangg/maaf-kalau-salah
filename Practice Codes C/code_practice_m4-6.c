#include<stdio.h>

void tampilanTabel(int nilai[3][4]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", nilai[i][j]);
        }
        printf("\n");
    }
}

void tampilanAverage(int nilai[3][4]) {
    for (int i = 0; i < 3; i++) {
        int total = 0;
        for (int j = 0; j < 4; j++) {
            total += nilai[i][j];
        }

        float avg = total / 4.0;
        printf("The average of student %d is %.2f\n", i + 1, avg);
    }
}

void highestGrade(int nilai[3][4]) {
    for (int i = 0; i < 3; i++) {
        int max = nilai[0][0];
        for (int j = 0; j < 4; j++) {
            if (nilai[i][j] > max) {
                max = nilai[i][j];
            }
        }
        printf("The highest grade of student %d is %d\n", i + 1, max);
    }
}

void averageEachMatkul(int nilai[3][4]) {
    for (int j = 0; j < 4; j++) {
        int total = 0;
        for (int i = 0; i < 3; i++) {
            total += nilai[i][j];
        }
        float avg = total / 3.0;
        printf("The average of mata kuliah %d is %.2f \n", j + 1, avg);
    }
}

int main() {
    int nilai[3][4] = {
        {75, 90, 80, 65},
        {100, 60, 95, 90},
        {80, 95, 85, 75}
    };

    int choice;
    do {
        printf("Program Penyimpan Nilai\n");
        printf("1. Tampilin semua nilai dlm bntk tabel\n");
        printf("2. Hitung rata-rata setiap mhs\n");
        printf("3. Nilai tertinggi tiap mhs\n");
        printf("4. Rata rata setiap matkul\n");
        printf("5. Exit\n");
        printf("Choose 1-5: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                tampilanTabel(nilai);
                break;
            case 2:
                tampilanAverage(nilai);
                break;
            case 3:
                highestGrade(nilai);
                break;
            case 4:
                averageEachMatkul(nilai);
                break;
            case 5:
                printf("Program Exit.\n");
                break;
            default:
                printf("Invalid Choice! Choose 1-5.\n");
        }
    } while (choice != 5);
}
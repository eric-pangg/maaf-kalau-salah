#include<stdio.h>


float calculate_Average(int nilai[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += nilai[i];
    }
    return total / (float) size;
}

int find_Maximum(int nilai[], int size) {
    int max = nilai[0];

    for (int i = 0; i < size; i++) {
        if (i > max) {
            max = nilai[i];
        }
    }
    return max;
}



int main() {
    int data_Nilai[] = {50, 75, 65, 40, 80, 95};
    int jml_Elemen = sizeof(data_Nilai) / sizeof(data_Nilai[0]);

    float hasil = calculate_Average(data_Nilai, jml_Elemen);
    int max = find_Maximum(data_Nilai, jml_Elemen);

    printf("Rata rata nilai adalah %f dan nilai paling tinggi adalah %d", hasil, max);

}
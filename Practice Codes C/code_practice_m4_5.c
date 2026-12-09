#include<stdio.h>

int main() {
    int nilai[3][4] = {
    {80, 75, 90, 85},
    {70, 88, 76, 90},
    {95, 85, 90, 92}
    };

    
    for (int i = 0; i < 3; i++) {
        int total = 0;
        for (int j = 0; j < 4; j++) {
            total += nilai[i][j];
        }

        float average = total / 4.0;
        printf("Average student %d is %.2f\n", i + 1, average);
    }
    
}

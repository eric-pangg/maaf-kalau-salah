#include<stdio.h>

int linearSearch(int data[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (data[i] == target) return i;
    }
    return -1;
}

int binarySearch(int data_2[], int quantity, int target) {
    int low = 0;
    int high = quantity - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (data_2[mid] == target) return mid;
        else if (data_2[mid] < target) low = mid + 1; 
        else high = mid - 1;
    }
    return -1;
}

int main() {
//     int data[] = {14, 27, 35, 81, 67, 28};
//     int target = 72;
//     int index = linearSearch(data, 5, target);

//     if (index == -1) {
//         printf("Not Found in Data!\n");
//     } else {
//     printf("The target is on index %d", index);
//     }

    int data_2[] = {2, 8, 12, 18, 22, 28, 32, 38, 42, 48, 52, 58, 62, 68};
    int quantity = sizeof(data_2) / sizeof(data_2[0]);

    int target = 52;

    printf("Index: %d", binarySearch(data_2, quantity, target));
}



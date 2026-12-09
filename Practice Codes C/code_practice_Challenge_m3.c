#include<stdio.h>

int calculateFee(int type, int hours) {
    int finalFee;
    switch (type) {
        case 1:
            printf("The parking fee for cars are 5000 per hour!\n");
            finalFee = hours * 5000;
            break;
        case 2:
            printf("The parking fee for motorcycles are 2000 per hour!\n");
            finalFee = hours * 2000;
            break;
        default:
            printf("Invalid vehicle type.\n");
    }

    return finalFee;
}


int main() {
    int vehicle_choice;
    int park_duration;
    printf("--- Parking Fee System ---\n");
    printf("Please input your parked vehicle (1 = car, 2 = motorcycle): ");
    scanf("%d", &vehicle_choice);

    printf("Please input your parking duration (in hours): ");
    scanf("%d", &park_duration);

    int finalPrice = calculateFee(vehicle_choice, park_duration);
    int maxLimit = 50000;
    if (finalPrice >= 50000) {
        finalPrice = maxLimit;
        printf("You've reached the maximum charge of 50000!\n");
    }
    printf("The amount you need to pay is Rp%d", finalPrice);

}
#include<stdio.h>
#include<stdlib.h>


int main() {
    int capacity = 5;
    int size = 0;
    int newCapacity;

    char (*participants)[25] = calloc(capacity, sizeof(*participants));
    if (participants == NULL) {
        printf("Memory Allocation Failed.\n");
        return 1;
    }

    int choice;
    do {
        printf("\nDynamic Seminar Regist System\n");
        printf("1. Add Participant\n");
        printf("2. Display Participant\n");
        printf("3. Show Capacity\n");
        printf("4. Add Capacity\n");
        printf("5. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (size == capacity) {
                    printf("Size is Full! Try increasing the size!\n");
                } else {
                    printf("Input name number %d: ", size + 1);
                    scanf("%24s", participants[size]);
                    size++;
                }
                break;
            
            case 2:
                for (int i = 0; i < size; i++) {
                    printf("Name number %d: %s.\n", i + 1, participants[i]);
                }
                break;

            case 3:
                printf("Your current capacity is %d", capacity);
                int selisih = capacity - size;
                if (selisih == 0) {
                    printf("The size is full (size %d; capacity %d)!", size, capacity);
                } else {
                    printf("You can still add %d names!", selisih);
                }
                break;

            case 4:
                printf("Current capacity is %d.\n", capacity);
                printf("Whats new capacity?");
                scanf("%d", &newCapacity);

                if (newCapacity <= size) {
                    printf("new capacity cant be lower than 5!\n");
                    break;
                }
                
                char (*temp)[25] = realloc(participants, newCapacity * sizeof(*participants));
                if (temp == NULL) {
                    printf("Memory Allocation Failed.\n");
                    free(participants);
                    return 1;   
                }

                participants = temp;
                capacity = newCapacity;

                printf("New Capacity is now %d!\n", capacity);
                break;

            case 5:
                printf("Bye!\n");
                break;

            default:
                printf("Invalid Choice");
        }
    } while (choice != 5);

    free(participants);
}
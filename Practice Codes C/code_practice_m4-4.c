#include<stdio.h>

int insertScore(int scores[100], int count, int newValue) {
    scores[count] = newValue;

    printf("Score added successfully!\n");
    return count + 1;
}

void displayScores(int scores[100], int count) {
    if (count == 0) {
        printf("There are no datas yet, add one first!\n");
    }

    for (int i = 0; i < count; i++) {
        printf("Score %d: %d.\n", i + 1, scores[i]);
    }
    printf(" \n");
    return;
}

float calculateAverage(int scores[100], int count) {
    if (count == 0) {
        printf("There are no datas yet! Add one first.\n");
    }
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += scores[i];
    }
    float average = total / count;
    
    return average;
} 

int findHighest(int scores[100], int count) {
    if (count == 0) {
        printf("There are no datas yet! Add one first.\n");
    }
    int max = scores[0];
    for (int i = 0; i < count; i++) {
       if (scores[i] > max) {
            max = scores[i];
       }
    }
    
    return max;
}

int deleteScore(int scores[100], int count, int position) {
    if (count == 0) {
        printf("There are no datas yet! add one first.\n");
    }

    for (int i = position; i > count - 1; i++) {
        scores[i] = scores[i + 1];
    }
    count--;

    printf("Code deleted successfully!\n");

    return count;
}





int main() {
    int scores[100];
    int count = 0;

    int choice;
    do {
        printf("Student Score Manager\n");
        printf("1. Add Score\n");
        printf("2. Display All Scores\n");
        printf("3. Calculate Average\n");
        printf("4. Show Highest Score\n");
        printf("5. Delete Score\n");
        printf("6. Exit\n");
        printf("Choose 1-6: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                int newValue;
                printf("Please Input a Score: ");
                scanf("%d", &newValue);

                count = insertScore(scores, count, newValue);
                break;

            case 2:
                displayScores(scores, count);
                break;

            case 3:
                float average = calculateAverage(scores, count);
                printf("The average of all scores are: %f\n", average);
                break;
            
            case 4:
                int max = findHighest(scores, count);
                printf("The highest score is %d\n", max);
                break;

            case 5:
                int position;
                printf("Which score do you want to delete?\n");
                scanf("%d", &position);

                count = deleteScore(scores, count, position);
                break;

            case 6:
                printf("Program Exit Successfully.\n");
                break;

            default:
                printf("Invalid choice, choose (1-6)\n");
                break;

        }
    } while (choice != 6);
}


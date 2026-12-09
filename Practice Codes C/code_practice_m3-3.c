#include<stdio.h>

float finalScore(int assignmentGrade, int midtermGrade, int examGrade) {
    float score = (assignmentGrade * 0.3) + (midtermGrade * 0.3) + (examGrade * 0.3);
    return score;
}

char determineGrade(float score) {
    char predikat;
    if (score >= 85) {
        predikat = 'A';
    } else if (score >= 75) {
        predikat = 'B';
    } else if (score >= 65) {
        predikat = 'C';
    } else if (score >= 50) {
        predikat = 'D';
    } else {
        predikat = 'E';
    }
    return predikat;
}
    



int main() {
    int choice;
    float score = 0.0;
    do {
        printf("--- Student Grade System ---\n");
        printf("1. Calculate Final Grade\n");
        printf("2. Show Info\n");
        printf("3. Exit\n");
        printf("Choose (1-3): ");
        scanf("%d", &choice);

        int assignmentGrade;
        int midtermGrade;
        int examGrade;
        switch (choice) {
            case 1:
                printf("Please input your Assignment Grade: ");
                scanf("%d", &assignmentGrade);
                
                printf("Please input your Midterm Grade: ");
                scanf("%d", &midtermGrade);

                printf("Please input your Exam Grade: ");
                scanf("%d", &examGrade);

                score = finalScore(assignmentGrade, midtermGrade, examGrade);
                printf("Your final grade is %.2f", score);

                break;

            case 2:
                if (score == 0) {
                    printf("There are no final grade yet! Please input one first.");
                } else {
                    char predikat = determineGrade(score);
                    printf("Your grade is %c", predikat);
                }
                break;

            case 3:
                printf("Program Exit.\n");
                break;
            
            default:
                printf("Not Valid choice.");
        }
    } while (choice != 3);
    


}
buat main menu
    

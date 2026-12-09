#include<stdio.h>
#include<string.h>

typedef struct {
    char name[20];
    int id;
    float score;
} Student;

void updateScore(Student *s, float newScore) {
    s->score = newScore;
}

int main() {
    Student s1 = {"Andi", 101, 88.5};
    Student *ptr = &s1;

    // printf("%s", (*ptr).name);
    printf("%s | %d | %.2f\n", ptr->name, ptr->id, ptr->score);

    ptr->score = 95.12;
    printf("new score: %.2f\n", ptr->score);

    float newScore = 97.67;
    updateScore(&s1, newScore);
    printf("newer score: %.2f\n", s1.score);

}
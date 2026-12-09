#include<stdio.h>
#include<string.h>

// struct Students {
//     char name[20];
//     int npm;
//     float score;
// };
// Buat struct diluar karena biar sifatnya bisa diakses dimana aja

typedef struct {
    char name[20];
    int npm;
    float score;
} Students;

typedef struct {
    char merk[20];
    int year;
    int count;
} Car;

void displayStudents(Students students[], int size) {
    printf("NPM     Name   Score\n");

    for (int i = 0; i < size; i++) {
        printf("%d %s     %.2f\n", students[i].npm, students[i].name, students[i].score);
    }
}



Car inputCarModel() {
    Car c; 
    // Nama structnya -> nama variabel penampung
    printf("Hello! Input your car model please: ");
    scanf("%s", c.merk);

    printf("Input your model's releaase year: ");
    scanf("%d", &c.year);

    printf("How much do you own? ");
    scanf("%d", &c.count);

    return c;
}

void displayCars(Car cars[], int size) {
    printf("Car Model | Year | Count in Warehouse\n");

    for (int i = 0; i < size; i++) {
        printf("%s | %d | %d\n", cars[i].merk, cars[i]. year, cars[i].count);
    }
}


int main() {
    // struct Students student1;

    // strcpy(student1.name, "Andy");
    // student1.npm = 2632001;
    // student1.score = 95.7;

    // struct Students student2 = {"Eric", 2632069, 75.4};

    // printf("Name is %s, npm is %d, and score is %.2f\n", student1.name, student1.npm, student1.score);
    // printf("Name is %s, npm is %d, and score is %.2f\n", student2.name, student2.npm, student2.score);
    
    // Car c1;
    // printf("Input your car name: ");
    // scanf("%s", c1.merk);

    // printf("What year model is it? ");   
    // scanf("%d", &c1.year);

    // printf("How much do you got? ");
    // scanf("%d", &c1.count);

    // printf("Car Model: %s, Year %d, Got %d in warehouse\n", c1.merk, c1.year, c1.count);

    // Students students[100];
    // int size = 0;

    // strcpy(students[0].name, "Andy");
    // students[0].npm =  2632001;
    // students[0].score = 75.67;
    // size++;

    // strcpy(students[1].name, "Budi");
    // students[1].npm =  2632002;
    // students[1].score = 64.92;
    // size++;

    // // for (int i = 0; i < size; i++) {
    // //     printf("Name is %s, NPM is %d, Score is %.2f!\n", students[i].name, students[i].npm, students[i].score);
    // // }

    // displayStudents(students, size);
    
    Car cars[50]; // Siapin wadah dlu
    int size = 0;
    int choice;
    do {
        printf("Hi! Want do you want to do? \n");
        printf("1. Add Car\n");
        printf("2. Show Car\n");
        printf("3. Exit\n");
        printf("> ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (size < 50) {
                    cars[size] = inputCarModel();
                    size++;
                    printf("Success!\n");
                } else {
                    printf("Full!\n");
                }
                break;
                
            case 2:
                if (size == 0) {
                    printf("No Data Yet!\n");
                } else {
                    displayCars(cars, size);
                }
                break;

            case 3:
                printf("Bye!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 3);

}
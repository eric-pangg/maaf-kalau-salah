#include<stdio.h>

int main() {
    // operasi logic
    // int nilai_agama;
    // int nilai_mtk;

    // printf("Masukkan nilai agama: ");
    // scanf("%d", &nilai_agama);

    // printf("Masukkan nilai mtk: ");
    // scanf("%d", &nilai_mtk);

    // if (nilai_agama >= 75 && nilai_mtk >= 60) {
    //     printf("Lulus");
    // }
    // else {
    //     printf("Ngk lulius");
    // }

    // buat menu kalkulator
    int pilih;
    float a, b;
    float hasil;

    do {
        printf("\n --- Menu Kalkulator ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        
        printf(" \n");

        printf("Masukkan angka pertama: \n");
        scanf("%f", &a);
        
        printf("Masukkan angka kedua: \n");
        scanf("%f", &b);

        printf(" \n");

        printf("Pilih menu kalkulator, 1-5: ");
        scanf("%d", &pilih);

        switch (pilih) {
            case 1:
                hasil = a + b;
                printf("Addition result: %f\n", hasil);
                break;

            case 2:
                hasil = a - b;
                printf("Subtraction result: %f\n", hasil);
                break;

            case 3:
                hasil = a * b;
                printf("Multiplication result: %f\n", hasil);
                break;

            case 4:
                hasil = a / b;
                printf("Division result: %f\n", hasil);
                break;
            
            case 5:
                printf("Berhasil Keluar\n");

            default:
                printf("Invalid pilihan! pilih angka dari 1-5 aja");
        }
    } while (pilih != 5);

}
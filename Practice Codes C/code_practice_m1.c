#include<stdio.h>

int main() {
    // Meeting 1 
    // Ini harus ingat diluar kepala: 
    // int umur = 15; // integer, formatnya: %d
    // float ukuran = 4.5; // float, desimal (kata gemini presisi standar), formatnya %f
    // double ukuran_2 = 3.14159; // desimal juga tapi sangat presisi, formatnya %lf
    // char nilai = 'A'; // 1 huruf/karakter aja, %c
    // char nama[10] = "Eric"; // nggak ada istilah string, adanya "kumpulan karakter", makanya char name[...], format %s

    // skrg coba print 
    // int harga = 10;
    // printf("%d", harga);

    // coba ambil input orang dan print
    // int rupiah;

    // printf("Masukkan harga yg kamu mau: ");
    // scanf("%d", &rupiah);

    // printf("Hargannya adalah %d\n", rupiah);

    // Latihan soal by Gemini
    // int jumlah_pensil;
    // int harga_pensil;
    // int total_harga_pensil;

    // printf("Masukkan jumlah pensil yg mau dibeli: \n");
    // scanf("%d", &jumlah_pensil);

    // printf("Masukkan harga satuan pensilnya: \n");
    // scanf("%d", &harga_pensil);

    // total_harga_pensil = jumlah_pensil * harga_pensil;
    // printf("Maka total hrga pensil yg lu mau beli adalah %d ya\n", total_harga_pensil);

    // STRUKTUR DATA STATIS
    int nilai_nilai[5] = {70, 60,  50, 80, 90};

    printf("%d\n", nilai_nilai[0]);

    return 0;
}
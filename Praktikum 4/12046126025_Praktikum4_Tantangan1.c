/*
 * Program  : Tabel Perkalian N x N
 * Nama     : Raka
 * NIM      : 12046126025
 * Deskripsi: Nested for loop untuk mencetak tabel perkalian
 */
#include <stdio.h>

int main() {
    int n, baris, kolom;

    printf("Masukkan N (1-10): ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {
        printf("ERROR: N harus antara 1 sampai 10.\n");
        return 1;
    }

    printf("\n");
    for (baris = 1; baris <= n; baris++) {
        for (kolom = 1; kolom <= n; kolom++) {
            printf("%4d", baris * kolom);
        }
        printf("\n");
    }

    return 0;
}
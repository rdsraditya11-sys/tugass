/*
 * Program  : Sistem Login dengan Batas Percobaan
 * Nama     : Raka
 * NIM      : 12046126025
 * Deskripsi: While loop + break untuk login maksimal 3 kali
 */
#include <stdio.h>
#include <string.h>

int main() {
    char username[50];
    int password;
    int percobaan = 0;
    int berhasil = 0;

    while (percobaan < 3) {
        printf("=== LOGIN ===\n");
        printf("Username: ");
        scanf("%s", username);
        printf("Password: ");
        scanf("%d", &password);
        percobaan++;

        if (strcmp(username, "admin") == 0 && password == 1234) {
            berhasil = 1;
            break;
        }

        printf("Username atau password salah! (Percobaan %d dari 3)\n\n", percobaan);
    }

    if (berhasil) {
        printf("\nLogin Berhasil\n");
    } else {
        printf("\nAkun terkunci! Hubungi admin.\n");
    }

    return 0;
}
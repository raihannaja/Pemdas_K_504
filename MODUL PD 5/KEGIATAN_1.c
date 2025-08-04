#include <stdio.h>
#include <string.h>

int main() {
    int jumlah_buah;
    char buah[10][20];

  // Menginputkan jumlah buah
    printf("Masukkan jumlah buah (maksimal 10): ");
    scanf("%d", &jumlah_buah);

  // Meminta user untuk menginputkan nama buah
    int i;
    for ( i = 0; i < jumlah_buah; i++) {
    printf("Masukkan nama buah ke-%d: ", i + 1);
    scanf("%s", buah[i]);
    }

  // Menampilkan nama buah sesuai urutan yang diinputkan
    printf("\nNama buah dalam urutan yang diinputkan:\n");
    for ( i = 0; i < jumlah_buah; i++) {
    printf("%s\n", buah[i]);
    }

  // Mengurutkan nama buah sesuai abjadnya
    int j;
    for ( i = 0; i < jumlah_buah -1; i++) {
    for ( j = i + 1; j < jumlah_buah; j++) {
        if (strcmp(buah[i], buah[j]) > 0) {
        char temp[20];
        strcpy(temp, buah[i]);
        strcpy(buah[i], buah[j]);
        strcpy(buah[j], temp);
        }
    }
    }

  // Menampilkan nama buah sesuai urutan abjadnya
    printf("\nNama buah dalam urutan abjad:\n");
    for ( i = 0; i < jumlah_buah; i++) {
    printf("%s\n", buah[i]);
    }

    return 0;
}

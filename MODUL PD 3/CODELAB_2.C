#include <stdio.h>

// enum untuk kelas tiket
enum KelasTiket {
    EKONOMI = 1,
    BISNIS,
    KELAS_UTAMA
};

int main() {
    enum KelasTiket pilihan;
    int harga;

    printf("Pilih Kelas Tiket:\n");
    printf("1. Economy\n");
    printf("2. Business\n");
    printf("3. First Class\n");
    printf("Masukkan pilihan (1-3): ");
    scanf("%d", &pilihan);

    switch (pilihan) {
        case EKONOMI:
            harga = 300;
            printf("harga tiket kelas ekonomi: $%d\n\n\n", harga);
            break;
        case BISNIS:
            harga = 500;
            printf("harga tiket kelas bisnis: $%d\n\n\n", harga);
            break;
        case KELAS_UTAMA:
            harga = 1000;
            printf("harga tiket kelas utama: $%d\n\n\n", harga);
            break;
        default:
            printf("Pilihan tidak valid\n");
            return 1;
    }

    printf("=== Code Execution Successful ===\n");

    return 0;
}
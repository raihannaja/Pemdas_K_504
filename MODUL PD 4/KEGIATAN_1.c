#include <stdio.h>

int main() {
    int transaksi, total, lanjut;
    int totalKeseluruhan = 0;

    do {
        total = 0;
        printf("\n=== Pencatatan Transaksi ===\n");
        printf("\nMasukkan  Nilai Transaksi  (gunakan 0 untuk menyelesaikan):\n");

        while (1) { // Perulangan tak terbatas hingga ditemukan kondisi break
            scanf("%d", &transaksi);
            if (transaksi == 0) {
                break;
            }
            total += transaksi;
        }

        printf("\nTotal dari transaksi tersebut adalah: %d\n", total);
        totalKeseluruhan += total; // menambahkan total transaksi ke total keseluruhan

        // menanyakan apakah ingin mencatat transaksi lagi
        printf("Apakah Anda ingin mencatat transaksi lagi? (1=Ya, 0=Tidak): ");
        scanf("%d", &lanjut);

        if (lanjut != 1) {
            printf("Terima kasih!\n");
        }
    } while (lanjut == 1);

    // menampilkan total keseluruhan setelah semua transaksi selesai
    printf("\nJumlah total transaksi keseluruhan adalah: %d\n", totalKeseluruhan);
    printf("=== Code Execution Successful ===\n");

    return 0;
}

#include <stdio.h>

enum Film {
    OUTER_BANKS = 1,
    GUARDIANS_OF_GALAXY,
    UPIN_IPIN,
    BOBOBOY,
    SIKSA_KUBUR
};

enum JenisTiket {
    REGULER = 1,
    VIP,
    VVIP
};

int main() {
    int pilihan_film, jenis_tiket;
    char member;
    float total_harga;
    float harga_film[] = {50000, 55000, 60000, 70000, 45000};
    float harga_tiket[] = {30000, 100000, 150000};

    printf("===== Bioskop =====\n");
    printf("Film:\n");
    printf("1. OUTER BANKS - Rp.50000\n");
    printf("2. GUARDIANS OF GALAXY - Rp.55000\n");
    printf("3. UPIN IPIN - Rp.60000\n");
    printf("4. BOBOBOY - Rp.70000\n");
    printf("5. SIKSA KUBUR - Rp.45000\n");
    printf("Pilih film (1-5): ");
    scanf("%d", &pilihan_film);

    printf("\nJenis Tiket:\n");
    printf("1. Reguler - Rp.30000\n");
    printf("2. VIP - Rp.100000\n");
    printf("3. VVIP - Rp.150000\n");
    printf("Pilih jenis tiket (1-3): ");
    scanf("%d", &jenis_tiket);

    printf("Apakah Anda adalah member? (Y/N): ");
    scanf(" %c", &member);

    total_harga = harga_film[pilihan_film - 1] + harga_tiket[jenis_tiket - 1];

    if (member == 'Y' || member == 'y') {
        total_harga *= 0.9; // Diskon 10% untuk member
    }

    printf("Total harga: Rp. %.2f\n", total_harga);
    printf("Alamat memori variabel total: %p\n", &total_harga);

    int pembayaran;
    printf("Masukkan jumlah pembayaran: ");
    scanf("%d", &pembayaran);

    if (pembayaran > total_harga) {
        printf("Kembalian Anda: Rp. %.2f\n", pembayaran - total_harga);
    } else if (pembayaran < total_harga) {
        printf("Mohon Maaf Uang Anda kurang.\n");
    } else {
        printf("Terima kasih Dan Selamat Menonton.\n");
    }

    printf("=== Eksekusi Kode Berhasil ===\n");

    return 0;
}
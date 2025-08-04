#include <stdio.h>
#include <string.h>

#define MAX_STRING 100

typedef struct {
    char id[MAX_STRING];
    char nama[MAX_STRING];
    char kategori[MAX_STRING];
    double harga;
    int stok;
} Produk;

void tampilkanMenu() {
    printf("\nMenu:\n1. Tambah Produk Baru\n2. Tampilkan Daftar Produk\n"
            "3. Update Informasi Produk\n4. Hapus Produk\n5. Keluar\n");
}

int cekIdExists(const char *id, FILE *file) {
    Produk produk;
    rewind(file);
    while (fscanf(file, "%s %s %s %lf %d", produk.id, produk.nama, 
                    produk.kategori, &produk.harga, &produk.stok) == 5) {
        if (strcmp(produk.id, id) == 0) return 1;
    }
    return 0;
}

void tambahProduk(FILE *file) {
    Produk produk;
    printf("Masukkan ID produk: ");
    scanf("%s", produk.id);

    if (cekIdExists(produk.id, file)) {
        printf("ID SUDAH TERDAFTAR!\n");
        return;
    }

    printf("Masukkan nama produk: ");
    scanf("%s", produk.nama);
    printf("Masukkan kategori produk: ");
    scanf("%s", produk.kategori);
    printf("Masukkan harga produk: ");
    scanf("%lf", &produk.harga);
    printf("Masukkan stok produk: ");
    scanf("%d", &produk.stok);

    fprintf(file, "%s %s %s %.2lf %d\n", produk.id, produk.nama, 
            produk.kategori, produk.harga, produk.stok);
    printf("Produk berhasil ditambahkan!\n");
}

void tampilkanProduk(FILE *file) {
    Produk produk;
    rewind(file);
    printf("Daftar Produk:\n");
    while (fscanf(file, "%s %s %s %lf %d", produk.id, produk.nama, 
                produk.kategori, &produk.harga, &produk.stok) == 5) {
        printf("ID: %s\nNama: %s\nKategori: %s\nHarga: %.2lf\nStok: %d\n\n", 
                produk.id, produk.nama, produk.kategori, produk.harga, produk.stok);
    }
}

void updateProduk(FILE *file) {
    char id[MAX_STRING];
    printf("Masukkan ID produk yang ingin diupdate: ");
    scanf("%s", id);

    if (!cekIdExists(id, file)) {
        printf("Produk tidak ditemukan!\n");
        return;
    }

    FILE *temp = fopen("temp.txt", "w");
    Produk produk;
    rewind(file);
    while (fscanf(file, "%s %s %s %lf %d", produk.id, produk.nama, 
                    produk.kategori, &produk.harga, &produk.stok) == 5) {
        if (strcmp(produk.id, id) == 0) {
            printf("Masukkan nama baru: ");
            scanf("%s", produk.nama);
            printf("Masukkan kategori baru: ");
            scanf("%s", produk.kategori);
            printf("Masukkan harga baru: ");
            scanf("%lf", &produk.harga);
            printf("Masukkan stok baru: ");
            scanf("%d", &produk.stok);
        }
        fprintf(temp, "%s %s %s %.2lf %d\n", produk.id, produk.nama, 
                produk.kategori, produk.harga, produk.stok);
    }
    fclose(file);
    fclose(temp);
    remove("produk_toko.txt");
    rename("temp.txt", "produk_toko.txt");
    file = fopen("produk_toko.txt", "r+");
    printf("Produk berhasil diupdate!\n");
}

void hapusProduk(FILE *file) {
    char id[MAX_STRING];
    printf("Masukkan ID produk yang ingin dihapus: ");
    scanf("%s", id);

    if (!cekIdExists(id, file)) {
        printf("Produk tidak ditemukan!\n");
        return;
    }

    FILE *temp = fopen("temp.txt", "w");
    Produk produk;
    rewind(file);
    while (fscanf(file, "%s %s %s %lf %d", produk.id, produk.nama, 
                    produk.kategori, &produk.harga, &produk.stok) == 5) {
        if (strcmp(produk.id, id) != 0) {
            fprintf(temp, "%s %s %s %.2lf %d\n", produk.id, produk.nama, 
                    produk.kategori, produk.harga, produk.stok);
        }
    }
    fclose(file);
    fclose(temp);
    remove("produk_toko.txt");
    rename("temp.txt", "produk_toko.txt");
    file = fopen("produk_toko.txt", "r+");
    printf("Produk berhasil dihapus!\n");
}

int main() {
    FILE *file = fopen("produk_toko.txt", "r+");
    if (file == NULL) {
        file = fopen("produk_toko.txt", "w+");
    }
    if (file == NULL) {
        printf("Error membuka file!\n");
        return 1;
    }

    printf("Selamat datang di program Manajemen Toko Elektronik\n");
    
    int pilihan;
    do {
        tampilkanMenu();
        printf("Masukkan pilihan: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1: tambahProduk(file); break;
            case 2: tampilkanProduk(file); break;
            case 3: updateProduk(file); break;
            case 4: hapusProduk(file); break;
            case 5: printf("Terima kasih telah menggunakan program ini!\n"); break;
            default: printf("Pilihan tidak valid!\n");
        }
    } while (pilihan != 5);

    fclose(file);
    return 0;
}
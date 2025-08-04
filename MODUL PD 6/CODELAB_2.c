#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Fungsi untuk menulis data mahasiswa ke file
void writeStudentData() {
    FILE *file = fopen("data_mahasiswa.txt", "a");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }

    char name[50], program[50], nim[20];

    printf("Masukkan nama: ");
    scanf(" %[^\n]s", name);
    
    printf("Masukkan NIM: ");
    scanf(" %[^\n]s", nim);
    
    printf("Masukkan Program Studi: ");
    scanf(" %[^\n]s", program);

    // Menulis data mahasiswa ke dalam file dengan format vertikal
    fprintf(file, "Nama: %s\nNIM: %s\nProgram Studi: %s\n\n", name, nim, program);
    fclose(file);

    printf("Data mahasiswa berhasil ditulis ke file.\n");
}

// Fungsi untuk membaca dan menampilkan data mahasiswa dari file
void readStudentData() {
    FILE *file = fopen("data_mahasiswa.txt", "r");
    if (file == NULL) {
        printf("Error opening file or file is empty!\n");
        return;
    }

    char line[150];
    int studentCount = 0;

    printf("\nData Mahasiswa:\n");
    printf("---------------\n");

    while (fgets(line, sizeof(line), file)) {
        // Menghilangkan karakter newline di akhir baris jika ada
        line[strcspn(line, "\n")] = 0;
        
        if (strlen(line) > 0) {
            printf("%s\n", line);
        } else if (studentCount > 0) {
            printf("---------------\n");
        }

        if (strncmp(line, "Program Studi:", 14) == 0) {
            studentCount++;
        }
    }

    if (studentCount == 0) {
        printf("Tidak ada data mahasiswa.\n");
    } else {
        printf("\nTotal: %d mahasiswa\n", studentCount);
    }

    fclose(file);
}

int main() {
    int choice;

    while (1) {
        printf("\nPilih aksi:\n");
        printf("1. Tulis data mahasiswa\n");
        printf("2. Baca data mahasiswa\n");
        printf("3. Keluar\n");
        printf("Masukkan pilihan: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                writeStudentData();
                break;
            case 2:
                readStudentData();
                break;
            case 3:
                printf("Terima kasih! Program selesai.\n");
                return 0;
            default:
                printf("Pilihan tidak valid!\n");
        }
    }

    return 0;
}

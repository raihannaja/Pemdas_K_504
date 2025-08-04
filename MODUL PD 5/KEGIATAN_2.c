#include <stdio.h>

int main() {
    int jumlah_mhs;
    float nilai[100][3];
    float rata_rata_mata_kuliah[3] = {0};
    float rata_total = 0;
    
    // menginputkan jumlah mahasiswa
    printf("Masukkan jumlah mahasiswa: ");
    scanf("%d", &jumlah_mhs);
    
    // menginputkan nilai mahasiswa
    int i;
    int j;
    for( i = 0; i < jumlah_mhs; i++) {
        printf("\nMasukkan nilai untuk mahasiswa ke-%d (Matematika, Fisika, Kimia): \n", i+1);
        for( j = 0; j < 3; j++) {
            scanf("%f", &nilai[i][j]);
            rata_rata_mata_kuliah[j] += nilai[i][j];
        }
    }
    
    // rumus untuk mencari rata rata nilai
    for( i = 0; i < 3; i++) {
        rata_rata_mata_kuliah[i] /= jumlah_mhs;
        rata_total += rata_rata_mata_kuliah[i];
    }
    
    // rumus untuk rata-rata keseluruhan
    rata_total /= 3;
    
    // menampilkan data keseluruhan
    printf("\nData Nilai Ujian:\n");
    printf("Mahasiswa    Matematika    Fisika    Kimia\n");
    
    for( i = 0; i < jumlah_mhs; i++) {
        printf("Mhs %d        %.2f        %.2f    %.2f\n", i+1, nilai[i][0], nilai[i][1], nilai[i][2]);
    }
    
    printf("\nRata-rata Nilai:\n");
    printf("Matematika: %.2f\n", rata_rata_mata_kuliah[0]);
    printf("Fisika: %.2f\n", rata_rata_mata_kuliah[1]);
    printf("Kimia: %.2f\n", rata_rata_mata_kuliah[2]);
    printf("Rata-rata Keseluruhan: %.2f\n", rata_total);
    printf("\n=== CODE EXECUTION SUCCESSFUL ===");
    
    return 0;
}
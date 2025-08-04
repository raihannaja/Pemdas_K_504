#include <stdio.h>
int main()

{
    char nama[50];
    char nim[20];
    float nilaiTugas,nilaiUTS,nilaiUAS,nilaiAkhir;

    printf("---Program Penghitung Nilai Akhir Mahasiswa---\n");

    printf("Masukan Nama Mahasiswa: ");
    fgets(nama, sizeof(nama), stdin);

    printf("Masukan NIM Mahasiswa: ");
    fgets(nim, sizeof(nim), stdin);

    printf("Masukan Nilai Tugas (1-100): ");
    scanf("%f", &nilaiTugas);

    printf("Masukan Nilai UTS (1-100): ");
    scanf("%f", &nilaiUTS);

    printf("Masukan Nilai UAS (1-100): ");
    scanf("%f", &nilaiUAS);

    nilaiAkhir = (nilaiTugas * 0.2) + (nilaiUTS * 0.35) + (nilaiUAS * 0.45);

    printf("-----------------------------------------------\n");
    printf("Nama Mahasiswa: %s", nama);
    printf("NIM Mahasiswa: %s", nim);
    printf("Nilai Tugas: %.2f\n", nilaiTugas);
    printf("Nilai UTS: %.2f\n", nilaiUTS);
    printf("Nilai UAS: %.2f\n", nilaiUAS);  
    printf("Nilai Akhir: %.2f\n", nilaiAkhir);
    printf("------------------------------------------------");


    return 0;

}
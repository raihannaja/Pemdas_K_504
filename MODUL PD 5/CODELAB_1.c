#include <stdio.h>
#include <string.h>
int main() {
    char siswa[5][7] = {"panjul", "siti", "udin", "davit", "iis"};
    int nilai[5] = {85, 90, 78, 92, 88};

    int i;
    printf("Daftar Nama Dan Nilai Sebelum Diubah:\n");
    for (i = 0; i < 5 ; i++ ) {
        printf("%s : %d\n", siswa[i], nilai[i]);
        }
    
    nilai[3] = 95;      //mengganti nilai davit

    printf("\nDaftar Nama Dan Nilai Setelah Diubah:\n");
    for (i = 0; i < 5 ; i++ ) {
        printf("%s : %d\n", siswa[i], nilai[i]);
        }
    return 0;
}
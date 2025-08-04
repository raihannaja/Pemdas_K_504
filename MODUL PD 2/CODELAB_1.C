#include <stdio.h>
#define MAX_KALORI 2000;

int main() {

    float kalori1, kalori2, kalori3, total;
    
    printf("=============== Program Penghitung Kalori Harian ===============\n");
    printf("Program ini akan menghitung total kalori harian yang dikonsumsi.\n\n");
    
    printf("Masukkan kalori makanan pertama: ");
    scanf("%f", &kalori1);
    
    printf("Masukkan kalori makanan kedua: ");
    scanf("%f", &kalori2);
    
    printf("Masukkan kalori makanan ketiga: ");
    scanf("%f", &kalori3);
    
    total = kalori1 + kalori2 + kalori3;
    
    printf("\nTotal kalori: %.1f\n", total);
    

    if (total > 2000) {
        printf("Total kalori melebihi batas harian.\n");
    } else {
        printf("Total kalori masih dalam batas harian.\n");
    }
    
        printf("\n================== Code Execution Successful ==================\n");
    
    return 0;
}
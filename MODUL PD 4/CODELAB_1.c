#include <stdio.h>

int main() {
    int number;
    int total = 0;
    int jumlah = 0;
    float rata_rata;
    
    while (number) {
        printf("Masukkan bilangan bulat (masukkan angka negatif untuk berhenti): ");
        scanf("%d", &number);
        
        if (number < 0) {
            break;
        }
        
        total += number;
        jumlah++;
    }
    
    if (jumlah > 0) {
        rata_rata = total / jumlah;
        printf("\nTotal bilangan: %d\n", total);
        printf("Rata-rata bilangan: %.2f\n", rata_rata);
    }
    
    return 0;
}
#include <stdio.h>

int main() {
    int i;
    int toko[2][3] = {
        {5, 8, 6},
        {3, 7, 9}};

    int totalpenjualan[3] = {0, 0, 0};


    for (i = 0 ; i < 3 ; i++ ) {
        totalpenjualan[i] =  toko[0][i] +  toko[1][i];      //rumus dari total penjualan
    }

    printf("Total Penjualan Untuk Setiap Produk:\n");
    printf("Produk A :%d\n", totalpenjualan[0]);
    printf("Produk B :%d\n", totalpenjualan[1]);
    printf("Produk C :%d\n", totalpenjualan[2]);
    

    return 0;
}
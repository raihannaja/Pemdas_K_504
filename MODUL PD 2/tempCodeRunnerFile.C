#include <stdio.h>
#define PI 3.1419

    int main (){
    float jari_jari_lingkaran, luas_lingkaran, keliling_lingkaran; 
        printf("Masukan Jari-jari:  ");
        scanf("%f", &jari_jari_lingkaran);

        luas_lingkaran = PI * jari_jari_lingkaran * jari_jari_lingkaran;
        printf("\nluas lingkaran adalah: %.5f\n" , luas_lingkaran);

        keliling_lingkaran = 2 * PI * jari_jari_lingkaran;
        printf("keliling lingkaran adalah: %.2f", keliling_lingkaran);
        
        return 0;
    }
#include <stdio.h>          //library yang menyediakan fungsi i/o
#define PI 3.14159           //menyimpan nilai tetap 

#define ORANGE "\033[38;5;214m"
#define BLUE "\033[34m"
#define RESET "\033[1;37m"

    int main (){            //titik mula eksekusi
    float jari_jari_lingkaran, luas_lingkaran, keliling_lingkaran;          //tipe data
        printf(RESET"Masukan Jari-jari" ORANGE " lingkaran : " BLUE " ");  //menampilkan
        scanf("%f", &jari_jari_lingkaran);          //memindai

        luas_lingkaran = PI * jari_jari_lingkaran * jari_jari_lingkaran;        //rumus
        printf(RESET "\nluas " ORANGE " lingkaran "RESET" adalah: " BLUE "%.2f\n" , luas_lingkaran);

        keliling_lingkaran = 2 * PI * jari_jari_lingkaran;
        printf(RESET "keliling "ORANGE" lingkaran "RESET" adalah: " BLUE "%.2f"RESET, keliling_lingkaran);
        
        return 0;
    }
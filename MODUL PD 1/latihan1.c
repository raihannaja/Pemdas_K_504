#include <stdio.h>

int main(){

    int a ,b;
    printf("Masukan dua angka: ");
    scanf("%d %d", &a, &b);

    int sum = a + b;
    printf("Perkalian %d + %d = %d\n", a, b, sum);

    return 0; 
}
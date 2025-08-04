#include <stdio.h>

// Fungsi untuk menghitung faktorial
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

// Fungsi untuk menghasilkan dereten angka Fibonacci
int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int num1, num2;
    int i;
    
    // menginputkan angka untuk faktorial
    printf("Masukkan angka untuk menghitung faktorial: ");
    scanf("%d", &num1);
    
    // menampilkan hasil dari perhitungan faktorial
    printf("Faktorial dari %d adalah: %d\n", num1, factorial(num1));
    
    // menginputkan angka untuk deretan fibonacci
    printf("Masukkan angka untuk menghasilkan deret Fibonacci: ");
    scanf("%d", &num2);
    
    // menampilkan hasil dari urutan fibonacci
    printf("Deret Fibonacci hingga suku ke-%d adalah: ", num2);
    for( i = 0; i < num2; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n\n=== Code Execution Successful ===\n");
    
    return 0;
}
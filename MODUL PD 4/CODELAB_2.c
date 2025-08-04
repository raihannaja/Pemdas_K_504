#include <stdio.h>
#include <string.h>

int main() {
    char kalimat[100];
    int i, j;
    int unik;

    printf("Masukkan sebuah string: ");
    fgets(kalimat, sizeof(kalimat), stdin);

    for (i = 0; i < strlen(kalimat); i++) {
        if (kalimat[i] == '\n') {
            continue;
        }
        unik = 1;
        for (j = 0; j < i; j++) {
            if (kalimat[i] == kalimat[j]) {
                unik = 0;
                break;
            }
        }

        if (unik) {
            printf("%c", kalimat[i]);
        }
    }

    printf("\n\n=== Code Execution Successful ===\n");

    return 0;
}

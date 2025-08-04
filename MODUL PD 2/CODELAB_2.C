#include <stdio.h>
#include <stdbool.h>
#include <string.h>
int main() {

// Boolean values
bool flagTrue = true;       //menyederhanakan boolean
bool flagFalse = false;     //menyederhanakan boolean
printf("Boolean values demonstration: \n");
printf("flagTrue: %d\n", flagTrue);     //menambahkan sumber inputan di akhir
printf("flagFalse: %d\n", flagFalse);   //menambahkan sumber inputan di akhir

// String operations
char greeting[] = "Hello, World!";
char copyGreeting[20];
strcpy(copyGreeting, greeting);         //menyederhanakan stringcopy
printf("\nString operations:\n");
printf("Original greeting: %s\n", greeting);        //mengganti string 1 menjadi greeting
printf("Copied greeting: %s\n", copyGreeting);      //mengganti string 2 menjadi copyGreeting

// Pointer demonstrations
int number = 100;
int *pointer = &number;
printf("\nPointer demonstrations:\n");
printf("Value of number: %d\n", number);            //menambahkan sumber inputan di akhir
printf("Address of number: %p\n", &number);
printf("Value of pointer: %p\n", pointer);
printf("Value pointed by pointer: %d\n", *pointer); //menambahkan sumber inputan di akhir

return 0;

}
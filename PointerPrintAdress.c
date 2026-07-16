#include <stdio.h>

void printAdress(int n);
void printAdressRef(int *n);

int main() {
    int n = 4;

    // call by value
    printAdress(n);
    printf("address of n is : %u\n", &n);

    // call by reference
    printAdressRef(&n);
    printf("address of n is : %u\n", &n);

    return 0;
}

// call by value
void printAdress(int n) {
    printf("address of n is : %u\n", &n);
}

// call by reference
void printAdressRef(int *n) {
    printf("address of n is : %u\n", n);
}
#include <stdio.h>

int main() {
    int age = 22;
    int *ptr = &age;

    float price = 99.50;
    float *fptr = &price;

    char grade = 'A';
    char *cptr = &grade;

    printf("int pointer:\n");
    printf("ptr = %u\n", ptr);

    ptr++;
    printf("ptr = %u\n", ptr);

    ptr--;
    printf("ptr = %u\n", ptr);

    printf("\nfloat pointer:\n");
    printf("fptr = %u\n", fptr);

    fptr++;
    printf("fptr = %u\n", fptr);

    fptr--;
    printf("fptr = %u\n", fptr);

    printf("\nchar pointer:\n");
    printf("cptr = %u\n", cptr);

    cptr++;
    printf("cptr = %u\n", cptr);

    cptr--;
    printf("cptr = %u\n", cptr);

    return 0;
}
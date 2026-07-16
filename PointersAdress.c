#include <stdio.h>

int main()
{
    // Declare an integer pointer
    int *ptr;

    // Declare an integer variable
    int x;

    // Store the address of x in ptr
    ptr = &x;

    // Assign value 0 to x using the pointer
    *ptr = 0;

    printf("x = %d\n", x);
    printf("*ptr = %d\n", *ptr);

    // Increase the value pointed to by ptr by 5
    *ptr += 5;

    printf("\nAfter *ptr += 5\n");
    printf("x = %d\n", x);
    printf("*ptr = %d\n", *ptr);

    // Increment the value pointed to by ptr by 1
    (*ptr)++;

    printf("\nAfter (*ptr)++\n");
    printf("x = %d\n", x);
    printf("*ptr = %d\n", *ptr);

    return 0;
}
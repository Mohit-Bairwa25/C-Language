#include <stdio.h>

int main()
{
    // Integer variable
    int x = 10;

    // Pointer to integer
    int *ptr = &x;

    // Pointer to pointer
    int **ptr2 = &ptr;

    printf("Value of x                = %d\n", x);

    printf("Address of x              = %p\n", (void *)&x);

    printf("Pointer ptr stores        = %p\n", (void *)ptr);

    printf("Address of ptr            = %p\n", (void *)&ptr);

    printf("Pointer ptr2 stores       = %p\n", (void *)ptr2);

    printf("Value using *ptr          = %d\n", *ptr);

    printf("Value using **ptr2        = %d\n", **ptr2);

    return 0;
}
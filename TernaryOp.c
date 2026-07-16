#include <stdio.h>

int main()
{
    int a = 20;
    int b = 30;

    int largest = (a > b) ? a : b;

    printf("Largest Number = %d\n", largest);

    return 0;
}
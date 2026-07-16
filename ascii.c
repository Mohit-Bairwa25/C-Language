#include <stdio.h>

int main()
{
    int i;

    printf("ASCII Value\tCharacter\n");
    printf("------------------------\n");

    // Loop through all printable ASCII characters
    for (i = 32; i <= 127; i++)
    {
        printf("%3d\t\t%c\n", i, i);
    }

    return 0;
}
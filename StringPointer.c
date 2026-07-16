#include <stdio.h>

int main() {
    // string using pointer
    char *str = "Hello World";

    printf("String using pointer:\n");
    printf("%s\n", str);

    // pointer can be reinitialized
    str = "Hello";

    printf("\nAfter reinitializing pointer:\n");
    printf("%s\n", str);

    // string using character array
    char str2[] = "Hello World";

    printf("\nString using character array:\n");
    printf("%s\n", str2);

    // character array cannot be reinitialized like this:
    // str2 = "Hello";   // wrong

    // But characters inside array can be changed
    str2[0] = 'Y';

    printf("\nAfter changing first character of array:\n");
    printf("%s\n", str2);

    return 0;
}

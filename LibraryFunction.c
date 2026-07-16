#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char name[] = "mohit";
    char text[] = "Hello";
    char numberText[] = "123";
    int num = -10;

    printf("stdio.h function:\n");
    printf("printf() prints output on screen.\n\n");

    printf("string.h functions:\n");
    printf("Length of name using strlen(): %lu\n", strlen(name));
    strcpy(text, "World");
    printf("Copied text using strcpy(): %s\n\n", text);

    printf("math.h functions:\n");
    printf("Square root using sqrt(): %.2f\n", sqrt(25));
    printf("Power using pow(): %.2f\n\n", pow(2, 3));

    printf("stdlib.h functions:\n");
    printf("Absolute value using abs(): %d\n", abs(num));
    printf("String to integer using atoi(): %d\n\n", atoi(numberText));

    printf("ctype.h functions:\n");
    printf("Uppercase using toupper(): %c\n", toupper('a'));
    printf("Check digit using isdigit(): %d\n", isdigit('5'));

    return 0;
}
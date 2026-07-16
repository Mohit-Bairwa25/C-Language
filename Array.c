#include <stdio.h>

int main() {
    // 1. Integer array declaration
    int marks[5];

    // assigning values one by one
    marks[0] = 90;
    marks[1] = 85;
    marks[2] = 76;
    marks[3] = 88;
    marks[4] = 95;

    printf("Integer array:\n");
    printf("%d\n", marks[0]);
    printf("%d\n", marks[1]);
    printf("%d\n", marks[2]);
    printf("%d\n", marks[3]);
    printf("%d\n", marks[4]);

    // 2. Integer array initialization
    int numbers[5] = {10, 20, 30, 40, 50};

    printf("\nInteger initialized array:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d\n", numbers[i]);
    }

    // 3. Float array declaration and initialization
    float prices[4] = {12.5, 45.75, 30.0, 99.99};

    printf("\nFloat array:\n");
    for (int i = 0; i < 4; i++) {
        printf("%.2f\n", prices[i]);
    }

    // 4. Character array declaration and initialization
    char vowels[5] = {'a', 'e', 'i', 'o', 'u'};

    printf("\nCharacter array:\n");
    for (int i = 0; i < 5; i++) {
        printf("%c\n", vowels[i]);
    }

    // 5. Character array as a string
    char name[6] = {'M', 'o', 'h', 'i', 't', '\0'};

    printf("\nCharacter array as string:\n");
    printf("%s\n", name);

    // 6. String shortcut
    char city[] = "Delhi";

    printf("\nString shortcut:\n");
    printf("%s\n", city);

    return 0;
}

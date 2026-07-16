#include <stdio.h>

int main() {
    char str1[50];
    char str2[50];

    // gets(str)
    // It inputs a string, including spaces.
    // It is dangerous and outdated because it has no size limit.
    printf("Enter a string using gets: ");
    gets(str1);

    printf("\nOutput of gets string using puts:\n");
    puts(str1);

    // fgets(str, n, file)
    // It inputs a string, including spaces.
    // It stops when n - 1 characters are entered or new line is entered.
    printf("\nEnter a string using fgets: ");
    fgets(str2, 50, stdin);

    printf("\nOutput of fgets string using puts:\n");
    puts(str2);

    return 0;
}
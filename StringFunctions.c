#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char str3[50];

    // 1. strlen() - finds length of string
    printf("1. strlen() - Length of str1 = %d\n", strlen(str1));

    // 2. strcpy() - copies one string into another
    strcpy(str3, str1);
    printf("2. strcpy() - After strcpy, str3 = %s\n", str3);

    // 3. strcat() - joins two strings (concatenation)
    strcat(str1, str2);
    printf("3. strcat() - After strcat, str1 = %s\n", str1);

    // 4. strcmp() - compares two strings
    printf("4. strcmp() - Comparing str1 and str2 = %d\n", strcmp(str1, str2));

    // 5. strchr() - finds first occurrence of a character
    char *ptr1 = strchr(str1, 'o');

    if (ptr1 != NULL) {
        printf("5. strchr() - First 'o' found at: %s\n", ptr1);
    } else {
        printf("5. strchr() - 'o' not found\n");
    }

    // 6. strrchr() - finds last occurrence of a character
    char *ptr2 = strrchr(str1, 'o');

    if (ptr2 != NULL) {
        printf("6. strrchr() - Last 'o' found at: %s\n", ptr2);
    } else {
        printf("6. strrchr() - 'o' not found\n");
    }

    // 7. strstr() - finds a word/string inside another string
    char sentence[] = "I am learning C programming";
    char *ptr3 = strstr(sentence, "learning");

    if (ptr3 != NULL) {
        printf("7. strstr() - Word found: %s\n", ptr3);
    } else {
        printf("7. strstr() - Word not found\n");
    }

    // 8. strncpy() - copies limited characters
    char a[20];

    strncpy(a, "Programming", 4);
    a[4] = '\0';

    printf("8. strncpy() - After strncpy, a = %s\n", a);

    // 9. strncat() - joins limited characters
    char b[50] = "Hello";
    strncat(b, "World", 3);

    printf("9. strncat() - After strncat, b = %s\n", b);

    // 10. strncmp() - compares limited characters
    printf("10. strncmp() - Comparing first 3 chars = %d\n", strncmp("Apple", "Application", 3));

    return 0;
}
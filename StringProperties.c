#include <stdio.h>
#include <string.h>

int main() {
    // 1. Single quote is used for one character
    char ch = 'A';

    // 2. Double quote is used for string
    char name[] = "Mohit";

    // 3. String as character array with '\0'
    char city[] = {'D', 'e', 'l', 'h', 'i', '\0'};

    // 4. Character array with fixed size
    char college[20] = "ABC";

    // 5. \n is used for new line
    printf("Character using single quote: %c\n", ch);
    printf("String using double quote: %s\n", name);
    printf("String with null character: %s\n", city);
    printf("Fixed size character array: %s\n", college);

    // 6. Accessing characters using index
    printf("\nIndexing in string:\n");
    printf("name[0] = %c\n", name[0]);
    printf("name[1] = %c\n", name[1]);
    printf("name[2] = %c\n", name[2]);
    printf("name[3] = %c\n", name[3]);
    printf("name[4] = %c\n", name[4]);

    // 7. Modifying string character
    name[0] = 'R';
    printf("\nAfter modifying name[0]: %s\n", name);

    // 8. strlen gives length without '\0'
    printf("\nLength of name using strlen: %d\n", strlen(name));

    // 9. sizeof gives total size including '\0'
    printf("Size of name using sizeof: %d\n", sizeof(name));

    // 10. Difference between 'A' and "A"
    char oneChar = 'A';
    char oneString[] = "A";

    printf("\nOne character: %c\n", oneChar);
    printf("One string: %s\n", oneString);
    printf("Size of one character: %d\n", sizeof(oneChar));
    printf("Size of one string: %d\n", sizeof(oneString));

    // 11. String functions
    char firstName[20] = "Mohit";
    char lastName[20] = "Kumar";
    char copyName[20];

    strcpy(copyName, firstName);
    printf("\nCopied name: %s\n", copyName);

    strcat(firstName, lastName);
    printf("After joining firstName and lastName: %s\n", firstName);

    printf("Comparing firstName and lastName: %d\n", strcmp(firstName, lastName));

    // 12. Taking string input without spaces
    char word[20];

    printf("\nEnter one word: ");
    scanf("%s", word);
    printf("You entered: %s\n", word);

    // 13. Taking full line input with spaces
    char fullName[50];

    getchar(); // clears leftover enter key from scanf

    printf("Enter full name: ");
    fgets(fullName, 50, stdin);
    printf("Your full name is: %s", fullName);

    return 0;
}
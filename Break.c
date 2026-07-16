#include <stdio.h>
//break immediately stops the nearest loop or switch and continues execution after it.
int main() {
    int i;

    printf("Using break in a loop:\n");

    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            printf("i is 5, so break stops the loop.\n");
            break;
        }

        printf("i = %d\n", i);
    }

    printf("Loop ended.\n\n");

    printf("Using break in switch:\n");

    int choice = 2;

    switch (choice) {
        case 1:
            printf("You selected option 1.\n");
            break;

        case 2:
            printf("You selected option 2.\n");
            break;

        case 3:
            printf("You selected option 3.\n");
            break;

        default:
            printf("Invalid choice.\n");
            break;
    }

    printf("Program finished.\n");

    return 0;
}
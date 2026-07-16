#include <stdio.h>

int main() {
    int i;

    // ---------------- FOR LOOP ----------------
    printf("FOR LOOP\n");

    for (i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }

    printf("\n\n");

    // ---------------- WHILE LOOP ----------------
    printf("WHILE LOOP\n");

    i = 1;  // Initialize the variable

    while (i <= 5)
    {
        printf("%d ", i);
        i++;   // Increment the variable
    }

    printf("\n\n");

    // ---------------- DO-WHILE LOOP ----------------
    printf("DO-WHILE LOOP\n");

    i = 1;  // Initialize the variable

    do  {
        printf("%d ", i);
        i++;   // Increment the variable
    }
    while (i <= 5);

    printf("\n");

    return 0;
}
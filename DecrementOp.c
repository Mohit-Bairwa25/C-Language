#include <stdio.h>

/*
Operator    Meaning             Action
i--         Post-decrement      Use the current value first, then decrease it by 1.
--i         Pre-decrement       Decrease the value by 1 first, then use the new value.
*/

int main()
{
    int i;

    // ---------------- POST-DECREMENT ----------------
    i = 5;

    printf("POST-DECREMENT (i--)\n");
    printf("Initial Value of i = %d\n", i);

    printf("Output of i-- = %d\n", i--);   // Print first, then decrement
    printf("Value of i after i-- = %d\n\n", i);

    // ---------------- PRE-DECREMENT ----------------
    i = 5;

    printf("PRE-DECREMENT (--i)\n");
    printf("Initial Value of i = %d\n", i);

    printf("Output of --i = %d\n", --i);   // Decrement first, then print
    printf("Value of i after --i = %d\n", i);

    return 0;
}
#include <stdio.h>
/*
Operator	Meaning	Action
i++	Post-increment	Use the current value first, then increase it by 1.
++i	Pre-increment	Increase the value by 1 first, then use the new value.
*/
int main(){
    int i;

    // ---------------- POST-INCREMENT ----------------
    i = 5;

    printf("POST-INCREMENT (i++)\n");
    printf("Initial Value of i = %d\n", i);

    printf("Output of i++ = %d\n", i++);   // Print first, then increment
    printf("Value of i after i++ = %d\n\n", i);

    // ---------------- PRE-INCREMENT ----------------
    i = 5;

    printf("PRE-INCREMENT (++i)\n");
    printf("Initial Value of i = %d\n", i);

    printf("Output of ++i = %d\n", ++i);   // Increment first, then print
    printf("Value of i after ++i = %d\n", i);

    return 0;
}
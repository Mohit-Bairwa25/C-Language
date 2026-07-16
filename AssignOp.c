#include <stdio.h>

/*
Assignment operators are used to assign
or update the value of a variable.

Basic Assignment Operator:

=    Assigns a value

Compound Assignment Operators:

+=   Add and Assign
-=   Subtract and Assign
*=   Multiply and Assign
/=   Divide and Assign
%=   Modulus and Assign

Examples:

a = 20;      // a = 20
a += 3;      // a = a + 3
a -= 3;      // a = a - 3
a *= 3;      // a = a * 3
a /= 3;      // a = a / 3
a %= 3;      // a = a % 3

===========================================
*/

int main() {

    int a = 20;

    printf("Assignment Operators\n\n");

    // Assignment (=)
    a = 20;
    printf("a = 20    -> %d\n", a);

    // Add and Assign (+=)
    a = 20;
    a += 3;
    printf("a += 3    -> %d\n", a);

    // Subtract and Assign (-=)
    a = 20;
    a -= 3;
    printf("a -= 3    -> %d\n", a);

    // Multiply and Assign (*=)
    a = 20;
    a *= 3;
    printf("a *= 3    -> %d\n", a);

    // Divide and Assign (/=)
    a = 20;
    a /= 3;
    printf("a /= 3    -> %d\n", a);

    // Modulus and Assign (%=)
    a = 20;
    a %= 3;
    printf("a %%= 3   -> %d\n", a);

    return 0;
}
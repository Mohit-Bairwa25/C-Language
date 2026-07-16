#include <stdio.h>

/*
Logical operators are used to combine two or
more conditions.

They always return:
1 -> True
0 -> False

There are three logical operators:

&&   Logical AND
||   Logical OR
!    Logical NOT

Truth Table:

A   B   A&&B   A||B
--------------------
1   1     1      1
1   0     0      1
0   1     0      1
0   0     0      0

NOT Operator:

A    !A
--------
1     0
0     1

===========================================
*/

int main() {

    int a = 20;
    int b = 3;

    printf("Logical Operators\n\n");

    // Logical AND (&&)
    printf("(a > b) && (a != b) = %d\n", (a > b) && (a != b));

    // Logical OR (||)
    printf("(a < b) || (a != b) = %d\n", (a < b) || (a != b));

    // Logical NOT (!)
    printf("!(a > b) = %d\n", !(a > b));

    return 0;
}
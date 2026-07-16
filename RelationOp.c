#include <stdio.h>
/*
Relational operators compare two values and return:

1 (true) if the condition is true.
0 (false) if the condition is false.
*/
int main() {

    int a = 20;
    int b = 3;

    printf("Relational Operators\n\n");

    // Equal to
    printf("a == b : %d\n", a == b);

    // Not equal to
    printf("a != b : %d\n", a != b);

    // Greater than
    printf("a > b  : %d\n", a > b);

    // Less than
    printf("a < b  : %d\n", a < b);

    // Greater than or equal to
    printf("a >= b : %d\n", a >= b);

    // Less than or equal to
    printf("a <= b : %d\n", a <= b);

    return 0;
}
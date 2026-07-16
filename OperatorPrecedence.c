#include <stdio.h>

/*
===========================================
      OPERATOR PRECEDENCE IN C
===========================================

Operator precedence determines the order
in which operators are evaluated.

Higher priority operators are evaluated
before lower priority operators.

Priority (Highest → Lowest)

1. !                 Logical NOT
2. *, /, %           Multiply, Divide, Modulus
3. +, -              Addition, Subtraction
4. <, <=, >, >=      Relational Operators
5. ==, !=            Equality Operators
6. &&                Logical AND
7. ||                Logical OR
8. =                 Assignment

If two operators have the same precedence,
they are evaluated from LEFT TO RIGHT.

Exception:
Assignment (=) is evaluated from
RIGHT TO LEFT.

===========================================
*/

int main()
{
    int a = 20;
    int b = 3;
    int c;

    printf("Operator Precedence Examples\n\n");

    // Priority 1 : !
    printf("1. !(a > b) = %d\n\n", !(a > b));

    // Priority 2 : *, /, %
    printf("2. a * b = %d\n", a * b);
    printf("   a / b = %d\n", a / b);
    printf("   a %% b = %d\n\n", a % b);

    // Priority 3 : +, -
    printf("3. a + b = %d\n", a + b);
    printf("   a - b = %d\n\n", a - b);

    // Priority 4 : <, <=, >, >=
    printf("4. a > b  = %d\n", a > b);
    printf("   a < b  = %d\n", a < b);
    printf("   a >= b = %d\n", a >= b);
    printf("   a <= b = %d\n\n", a <= b);

    // Priority 5 : ==, !=
    printf("5. a == b = %d\n", a == b);
    printf("   a != b = %d\n\n", a != b);

    // Priority 6 : &&
    printf("6. (a > b) && (a != b) = %d\n\n",
           (a > b) && (a != b));

    // Priority 7 : ||
    printf("7. (a < b) || (a != b) = %d\n\n",
           (a < b) || (a != b));

    // Priority 8 : =
    c = a;
    printf("8. c = a -> %d\n", c);

    return 0;
}
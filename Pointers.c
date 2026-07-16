#include <stdio.h>

int main()
{
    // ---------------- INTEGER POINTER ----------------
    int a = 10;
    int *ptrInt = &a;

    // ---------------- FLOAT POINTER ----------------
    float b = 20.5;
    float *ptrFloat = &b;

    // ---------------- CHARACTER POINTER ----------------
    char c = 'A';
    char *ptrChar = &c;

    // ---------------- DOUBLE POINTER ----------------
    double d = 35.75;
    double *ptrDouble = &d;

    printf("===== INTEGER POINTER =====\n");
    printf("Value of a            = %d\n", a);
    printf("Address using %%p      = %p\n", (void *)&a);        // Correct way
    printf("Address using %%u      = %u\n", (unsigned int)&a); // Old style (not recommended)
    printf("Pointer value         = %p\n", (void *)ptrInt);
    printf("Value using pointer   = %d\n\n", *ptrInt);

    printf("===== FLOAT POINTER =====\n");
    printf("Value of b            = %.2f\n", b);
    printf("Address using %%p      = %p\n", (void *)&b);
    printf("Pointer value         = %p\n", (void *)ptrFloat);
    printf("Value using pointer   = %.2f\n\n", *ptrFloat);

    printf("===== CHARACTER POINTER =====\n");
    printf("Value of c            = %c\n", c);
    printf("Address using %%p      = %p\n", (void *)&c);
    printf("Pointer value         = %p\n", (void *)ptrChar);
    printf("Value using pointer   = %c\n\n", *ptrChar);

    printf("===== DOUBLE POINTER =====\n");
    printf("Value of d            = %.2lf\n", d);
    printf("Address using %%p      = %p\n", (void *)&d);
    printf("Pointer value         = %p\n", (void *)ptrDouble);
    printf("Value using pointer   = %.2lf\n", *ptrDouble);

    return 0;
}
#include <stdio.h>

// Function Prototypes
void cube(int side);          // Call by Value
void cubeRef(int *side);      // Call by Reference

int main()
{
    int side = 4;

    printf("Initial Value of Side = %d\n\n", side);

    // ---------------- Call by Value ----------------
    printf("===== CALL BY VALUE =====\n");
    cube(side);

    printf("After Call by Value\n");
    printf("Side = %d\n\n", side);

    // ---------------- Call by Reference ----------------
    printf("===== CALL BY REFERENCE =====\n");
    cubeRef(&side);

    printf("After Call by Reference\n");
    printf("Side = %d\n", side);

    return 0;
}

// ---------------- Call by Value ----------------
void cube(int side){
    int volume;

    volume = side * side * side;

    printf("Volume of Cube = %d\n", volume);
}

// ---------------- Call by Reference ----------------
void cubeRef(int *side){
    
    *side = (*side) * (*side) * (*side);

    printf("Volume of Cube = %d\n", *side);
}
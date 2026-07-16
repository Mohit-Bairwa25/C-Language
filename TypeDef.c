#include <stdio.h>

/*
    typedef with int

    Here, Integer becomes another name for int.
    Now we can write Integer instead of int.
*/
typedef int Integer;

/*
    typedef with float

    Here, Marks becomes another name for float.
*/
typedef float Marks;

/*
    typedef with structure

    Without typedef:
        struct computerEngineeringStudent s1;

    With typedef:
        CSE s1;

    Here, CSE becomes another name for struct computerEngineeringStudent.
*/
typedef struct computerEngineeringStudent {
    int rollNo;
    char name[50];
    Marks marks;
} CSE;

/*
    typedef with pointer

    CSEPointer becomes another name for CSE*
*/
typedef CSE* CSEPointer;

int main() {
    Integer age = 20;

    Marks percentage = 88.5;

    CSE s1 = {101, "Amit", 91.25};

    CSEPointer ptr = &s1;

    printf("Using typedef with basic data types\n");
    printf("Age: %d\n", age);
    printf("Percentage: %.2f\n", percentage);

    printf("\nUsing typedef with structure\n");
    printf("Roll Number: %d\n", s1.rollNo);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    printf("\nUsing typedef with pointer to structure\n");
    printf("Roll Number: %d\n", ptr->rollNo);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.2f\n", ptr->marks);

    return 0;
}
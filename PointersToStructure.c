#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s1 = {101, "Amit", 88.5};

    struct Student *ptr;

    ptr = &s1;

    printf("Using normal structure variable\n");
    printf("Roll Number: %d\n", s1.rollNo);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    printf("\nUsing pointer with (*ptr).member\n");
    printf("Roll Number: %d\n", (*ptr).rollNo);
    printf("Name: %s\n", (*ptr).name);
    printf("Marks: %.2f\n", (*ptr).marks);

    printf("\nUsing pointer with arrow operator\n");
    printf("Roll Number: %d\n", ptr->rollNo);
    printf("Name: %s\n", ptr->name);
    printf("Marks: %.2f\n", ptr->marks);

    return 0;
}
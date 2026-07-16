#include <stdio.h>
//A structure in C is a user-defined data type that groups different types of variables under one name.
struct Student {
    char name[50];
    int age;
    float marks;
};

int main() {
    struct Student s1 = {"Amit", 20, 87.5};

    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}
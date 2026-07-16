#include <stdio.h>

void changeValue(int *p);
void swap(int *a, int *b);

int main() {
    int age = 22;
    int *ptr = &age;

    printf("1. Address and pointer basics\n");
    printf("Value of age = %d\n", age);
    printf("Address of age = %u\n", &age);
    printf("Value stored in ptr = %u\n", ptr);
    printf("Value at ptr = %d\n", *ptr);
/*
age means value: 22
&age means address of age
ptr stores address of age
*ptr means value present at that address
*/
    printf("\n2. Changing value using pointer\n");
    *ptr = 25;
    printf("Now age = %d\n", age);
    printf("Value at ptr = %d\n", *ptr);

    printf("\n3. Changing value using function\n");
    changeValue(&age); //Function Written at Bottom
    printf("After function call, age = %d\n", age);
/*
age = 22
ptr = address of age
*ptr = value of age
pptr stores the address of ptr
*/
    printf("\n4. Pointer to pointer\n");
    int **pptr = &ptr;
    printf("Address of ptr = %u\n", &ptr);
    printf("Value stored in pptr = %u\n", pptr);
    printf("Value of ptr using *pptr = %u\n", *pptr);
    printf("Value of age using **pptr = %d\n", **pptr);

    printf("\n5. Array and pointer relation\n");
    int marks[5] = {10, 20, 30, 40, 50};
    int *arrPtr = marks;
/*
*arrPtr stores address of marks[0].
arrPtr + 1 means go to the next integer in the array.
means value at index 1.
*/
    printf("marks[0] = %d\n", marks[0]);
    printf("*arrPtr = %d\n", *arrPtr);
    printf("*(arrPtr + 1) = %d\n", *(arrPtr + 1));
    printf("*(arrPtr + 2) = %d\n", *(arrPtr + 2));

    printf("\nPrinting array using pointer:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(arrPtr + i));
    }

    printf("\n\n6. Pointer arithmetic\n");
    printf("arrPtr = %u\n", arrPtr);
    arrPtr++;
    printf("After arrPtr++, arrPtr = %u\n", arrPtr);
    printf("Now *arrPtr = %d\n", *arrPtr);

    printf("\n7. Swapping using call by reference\n");
    int x = 3, y = 5;

    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}

void changeValue(int *p) {
    *p = 100;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
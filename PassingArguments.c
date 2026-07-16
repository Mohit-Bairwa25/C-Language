#include <stdio.h>

int sum(int a, int b, int c) {
    return a + b + c;
}

int subtraction(int a, int b, int c) {
    return a - b - c;
}

float division(int a, int b, int c) {
    return (float)a / b / c;
}

int multiplication(int a, int b, int c) {
    return a * b * c;
}

float average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}

int main() {
    int x, y, z;

    printf("Enter three integer values: ");
    scanf("%d %d %d", &x, &y, &z);

    printf("Sum = %d\n", sum(x, y, z));
    printf("Subtraction = %d\n", subtraction(x, y, z));
    printf("Division = %.2f\n", division(x, y, z));
    printf("Multiplication = %d\n", multiplication(x, y, z));
    printf("Average = %.2f\n", average(x, y, z));

    return 0;
}
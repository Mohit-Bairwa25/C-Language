#include <stdio.h>

int factorial(int n) {
    if (n == 0) {
        return 1;   // base case
    }

    return n * factorial(n - 1);   // recursive call
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Factorial of %d = %d\n", num, factorial(num));

    return 0;
}
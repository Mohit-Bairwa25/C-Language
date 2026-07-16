#include <stdio.h>

void printHello(int n) {
    if (n == 0) {
        return;   // base case: stop recursion
    }

    printf("Hello World\n");

    printHello(n - 1);   // recursive call
}

int main() {
    printHello(5);

    return 0;
}
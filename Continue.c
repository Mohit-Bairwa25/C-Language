#include <stdio.h>

int main() {
    int i;

    printf("Using continue in a loop:\n");

    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            printf("Skipping 5 using continue.\n");
            continue;
        }

        printf("i = %d\n", i);
    }

    printf("Loop finished.\n");

    return 0;
}
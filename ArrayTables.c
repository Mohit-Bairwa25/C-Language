#include <stdio.h>

int main() {
    int tables[2][10];
    int i;

    // table of 2
    for (i = 0; i < 10; i++) {
        tables[0][i] = 2 * (i + 1);
    }

    // table of 3
    for (i = 0; i < 10; i++) {
        tables[1][i] = 3 * (i + 1);
    }

    printf("Table of 2:\n");
    for (i = 0; i < 10; i++) {
        printf("2 x %d = %d\n", i + 1, tables[0][i]);
    }

    printf("\nTable of 3:\n");
    for (i = 0; i < 10; i++) {
        printf("3 x %d = %d\n", i + 1, tables[1][i]);
    }

    return 0;
}
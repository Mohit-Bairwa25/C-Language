#include <stdio.h>

int main() {
    int i, j;

    // Both i and j start from 0 (comma operator in init section)
    // i's termination condition: i < 5
    // j's termination condition: j < 4
    // NOTE: with a comma between them, only the RIGHTMOST condition
    // actually controls the loop. The left one is evaluated but ignored.
    for (i = 0, j = 0; i < 5, j < 4; i++, j++) {

        // This just shows current values each round
        printf("i = %d, j = %d\n", i, j);

        // Left condition (i<5) is checked first, then thrown away
        // Right condition (j<4) is checked second, and its result
        // is the ONLY one that decides if the loop keeps going
    }

    printf("Loop stopped. Final values -> i = %d, j = %d\n", i, j);

    return 0;
}
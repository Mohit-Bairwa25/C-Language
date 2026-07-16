#include <stdio.h>

int main() {
    int i, j, k, l;

    // 2D array
    int arr2D[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    printf("2D Array:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", arr2D[i][j]);
        }
        printf("\n");
    }

    // 3D array
    int arr3D[2][2][3] = {
        {
            {1, 2, 3},
            {4, 5, 6}
        },
        {
            {7, 8, 9},
            {10, 11, 12}
        }
    };

    printf("\n3D Array:\n");
    for (i = 0; i < 2; i++) {
        printf("Block %d:\n", i);

        for (j = 0; j < 2; j++) {
            for (k = 0; k < 3; k++) {
                printf("%d ", arr3D[i][j][k]);
            }
            printf("\n");
        }
    }

    // 4D array
    int arr4D[2][2][2][2] = {
        {
            {
                {1, 2},
                {3, 4}
            },
            {
                {5, 6},
                {7, 8}
            }
        },
        {
            {
                {9, 10},
                {11, 12}
            },
            {
                {13, 14},
                {15, 16}
            }
        }
    };

    printf("\n4D Array:\n");
    for (i = 0; i < 2; i++) {
        printf("Group %d:\n", i);

        for (j = 0; j < 2; j++) {
            printf("Block %d:\n", j);

            for (k = 0; k < 2; k++) {
                for (l = 0; l < 2; l++) {
                    printf("%d ", arr4D[i][j][k][l]);
                }
                printf("\n");
            }
        }
    }

    // N-D idea using 1D array
    // Example: 2 x 3 x 2 means total elements = 12
    int nd[12] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};

    printf("\nN-D Array idea using 1D array:\n");
    for (i = 0; i < 12; i++) {
        printf("%d ", nd[i]);
    }

    printf("\n");

    return 0;
}
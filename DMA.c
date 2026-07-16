#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int *newPtr;
    int n, i;

    /*
        Dynamic Memory Allocation:
        Memory is allocated during program execution.

        Header file required:
        #include <stdlib.h>

        Main functions:
        malloc()
        calloc()
        realloc()
        free()
    */

    /*
        malloc() function:

        Full form: memory allocation

        Syntax:
        pointer = (type *) malloc(number_of_elements * sizeof(type));

        Properties:
        1. Allocates memory at runtime.
        2. Does not initialize memory.
        3. Memory may contain garbage values.
        4. Returns NULL if memory is not available.
    */

    printf("Enter number of integers for malloc: ");
    scanf("%d", &n);

    ptr = (int *) malloc(n * sizeof(int));

    if (ptr == NULL) {
        printf("Memory not allocated using malloc.\n");
        return 1;
    }

    printf("\nEnter %d integers:\n", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    printf("\nValues stored using malloc:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    /*
        realloc() function:

        Full form: re-allocation

        Syntax:
        newPointer = (type *) realloc(oldPointer, new_size);

        Properties:
        1. Changes the size of previously allocated memory.
        2. Can increase or decrease memory size.
        3. Old data is preserved up to the smaller size.
        4. May return a new memory address.
    */

    printf("\n\nEnter new size for realloc: ");
    scanf("%d", &n);

    newPtr = (int *) realloc(ptr, n * sizeof(int));

    if (newPtr == NULL) {
        printf("Memory not reallocated.\n");
        free(ptr);
        return 1;
    }

    ptr = newPtr;

    printf("\nEnter %d integers after realloc:\n", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    printf("\nValues after realloc:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    /*
        free() function:

        Syntax:
        free(pointer);

        Properties:
        1. Releases dynamically allocated memory.
        2. Prevents memory leak.
        3. After free, pointer should not be used directly.
        4. It is good practice to set pointer to NULL after free.
    */

    free(ptr);
    ptr = NULL;

    /*
        calloc() function:

        Full form: contiguous allocation

        Syntax:
        pointer = (type *) calloc(number_of_elements, sizeof(type));

        Properties:
        1. Allocates memory at runtime.
        2. Initializes all memory blocks to zero.
        3. Useful for arrays.
        4. Returns NULL if memory is not available.
    */

    printf("\n\nEnter number of integers for calloc: ");
    scanf("%d", &n);

    ptr = (int *) calloc(n, sizeof(int));

    if (ptr == NULL) {
        printf("Memory not allocated using calloc.\n");
        return 1;
    }

    printf("\nValues after calloc without input:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    printf("\n\nEnter %d integers:\n", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    printf("\nValues stored using calloc:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    ptr = NULL;

    printf("\n\nDynamic memory allocation completed successfully.\n");

    return 0;
}
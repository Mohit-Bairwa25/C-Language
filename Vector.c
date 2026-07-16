#include <stdio.h>

struct Vector {
    int x;
    int y;
};

struct Vector addVectors(struct Vector v1, struct Vector v2) {
    struct Vector sum;

    sum.x = v1.x + v2.x;
    sum.y = v1.y + v2.y;

    return sum;
}

int main() {
    struct Vector v1 = {3, 4};
    struct Vector v2 = {5, 6};
    struct Vector result;

    result = addVectors(v1, v2);

    printf("First Vector: %di + %dj\n", v1.x, v1.y);
    printf("Second Vector: %di + %dj\n", v2.x, v2.y);
    printf("Sum of Vectors: %di + %dj\n", result.x, result.y);

    return 0;
}
// 2. Write a function sumVector which returns the sum of two vectors passed to it. The
//vectors must be two - dimensional.

#include <stdio.h>

struct vector
{
    int i;
    int j;
};

struct vector sumVector(struct vector v1, struct vector v2)
{
    struct vector result;

    result.i = v1.i + v2.i;
    result.j = v1.j + v2.j;

    return result;
}

int main()
{
    struct vector v1 = {1, 2};
    struct vector v2 = {3, 4};

    struct vector sum = sumVector(v1, v2);

    printf("Sum of vectors = %di + %dj\n", sum.i, sum.j);

    return 0;
}

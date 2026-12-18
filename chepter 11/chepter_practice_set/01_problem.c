// 1. Write a program to dynamically create an array of size 6 capable of storing 6 integers.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int i;

    ptr = (int *)malloc(6 * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Enter 6 integers:\n");

    for (i = 0; i < 6; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("\nArray elements are:\n");

    for (i = 0; i < 6; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}
// Explanation
// 1. int *ptr; – Declares an integer pointer.
// 2. malloc(6 * sizeof(int)) – Dynamically allocates memory for 6 integers.
// 3. ptr == NULL – Checks whether memory allocation failed.
// 4. ptr[i] – Accesses array elements.
// 5. free(ptr) – Releases the allocated memory.

// Important concepts: Dynamic Memory Allocation (DMA), malloc(), sizeof() and free().
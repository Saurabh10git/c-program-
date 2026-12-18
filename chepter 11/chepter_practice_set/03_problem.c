// 3. Solve Problem 1 using calloc().

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int i;

    ptr = (int *)calloc(6, sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Array elements are:\n");

    for (i = 0; i < 6; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}

// Explanation 
// 1. int *ptr; – Declares an integer pointer.
// 2. calloc(6, sizeof(int)) – Dynamically allocates memory for 6 integers and initializes all allocated bytes to zero.
// 3. ptr == NULL – Checks whether memory allocation failed.
// 4. ptr[i] – Accesses the array elements.
// 5. free(ptr) – Releases the allocated memory.

// Difference Between malloc() and calloc()
// malloc() calloc()
//     Takes 1 argument Takes 2 arguments
//     Allocates memory Allocates memory
//     Memory is uninitialized Memory is initialized to zero

// Result: The program successfully creates a dynamic array of 6 integers using calloc(). All elements are initially zero.
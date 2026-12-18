// 5. Create an array of multiplication table of 7 up to 10 (7 × 10 = 70). Use realloc so that
//   it can store the multiplication table up to 15(7 × 15 = 105)

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int i;

    // Allocate memory for 10 integers
    ptr = (int *)malloc(10 * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    // Store multiplication table up to 10
    for (i = 0; i < 10; i++)
    {
        ptr[i] = 7 * (i + 1);
    }

    // Increase array size to 15 integers
    int *temp = (int *)realloc(ptr, 15 * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory reallocation failed!");
        free(ptr);
        return 1;
    }

    ptr = temp;

    // Store multiplication table from 11 to 15
    for (i = 10; i < 15; i++)
    {
        ptr[i] = 7 * (i + 1);
    }

    // Display multiplication table
    printf("Multiplication table of 7:\n");

    for (i = 0; i < 15; i++)
    {
        printf("7 x %d = %d\n", i + 1, ptr[i]);
    }

    free(ptr);

    return 0;
}
// Explanation
// 1. int *ptr; – Declares an integer pointer.
// 2. malloc(10 * sizeof(int)) – Dynamically allocates memory for 10 integers.
// 3. realloc(ptr, 15 * sizeof(int)) – Resizes the
//   array to hold 15 integers.
// 4. ptr[i] – Accesses array elements.
// 5. free(ptr) – Releases the allocated memory.
// Result: The program successfully creates a dynamic array to store the multiplication table of 7 up to 15 using realloc().
// Important concepts: Dynamic Memory Allocation (DMA), malloc(), realloc(), sizeof() and free().

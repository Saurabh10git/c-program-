
// 4. Create an array dynamically capable of storing 5 integers.Now use realloc so that it
     //   can now store 10 integers.using calloc

#include <stdio.h>
#include <stdlib.h>

    int main()
{
    int *ptr;
    int *temp;
    int i;

    // Allocate memory for 5 integers using calloc
    ptr = (int *)calloc(5, sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Enter 5 integers:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &ptr[i]);
    }

    // Increase array size to 10 integers
    temp = (int *)realloc(ptr, 10 * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory reallocation failed!");
        free(ptr);
        return 1;
    }

    ptr = temp;

    printf("Enter 5 more integers:\n");

    for (i = 5; i < 10; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("\nArray elements are:\n");

    for (i = 0; i < 10; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}
// Explanation
// 1. int *ptr; – Declares an integer pointer.
// 2. calloc(5, sizeof(int)) – Dynamically allocates memory for
   // 5 integers and initializes all allocated bytes to zero.
// 3. realloc(ptr, 10 * sizeof(int)) – Resizes the array to hold 10 integers.
// 4. ptr[i] – Accesses array elements.
// 5. free(ptr) – Releases the allocated memory.
// Result: The program successfully creates a dynamic array of 5 integers using calloc(), then resizes it to hold 10 integers using realloc(). The user can input values for all 10 integers, and the program displays them correctly.
// important concepts: Dynamic Memory Allocation (DMA), calloc(), realloc(), sizeof() and free().
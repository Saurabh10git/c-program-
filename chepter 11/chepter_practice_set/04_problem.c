// 4. Create an array dynamically capable of storing 5 integers.Now use realloc so that it
     //   can now store 10 integers.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int i;

    // Allocate memory for 5 integers
    ptr = (int *)malloc(5 * sizeof(int));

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
    int *temp = (int *)realloc(ptr, 10 * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory reallocation failed!");
        free(ptr);
        return 1;
    }

    ptr = temp;

    printf("\nEnter 5 more integers:\n");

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
// 2. malloc(5 * sizeof(int)) – Dynamically allocates memory for 5 integers.
// 3. realloc(ptr, 10 * sizeof(int)) – Resizes the array to hold 10 integers.
// 4. ptr[i] – Accesses array elements.
// 5. free(ptr) – Releases the allocated memory.
// Important concepts: Dynamic Memory Allocation (DMA), malloc(), realloc(), sizeof() and free().
// Result: The program successfully creates a dynamic array of 5 integers, allows the user to enter values, resizes the array to hold 10 integers, and allows the user to enter additional values. Finally, it displays all 10 integers entered by the user.

// 2. Use the array in Problem 1 to store 6 integers entered by the user.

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
        printf("Enter element %d: ", i + 1);
        scanf("%d", &ptr[i]);
    }

    printf("\nThe entered integers are:\n");

    for (i = 0; i < 6; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}

// explanation
//  The program dynamically allocates memory for an array of 6 integers using malloc
// Explanation
// 1. malloc() dynamically allocates memory for 6 integers.
// 2. scanf() takes 6 integers from the user.
// 3. ptr[i] stores each integer in the allocated array.
// 4. A for loop displays all 6 integers.
// 5. free(ptr) releases the allocated memory.

//Result : The program successfully stores and displays 6 integers entered by the user using dynamic memory allocation.

// 4. Take name and salary of two employees as input from the user and write them to a
//text file in the following format : i.Name1, 3300 ii.Name2, 7700

#include <stdio.h>

    int main()
{
    FILE *fptr;
    char name[50];
    int salary, i;

    fptr = fopen("employee.txt", "w");

    if (fptr == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    for (i = 1; i <= 2; i++)
    {
        printf("Enter employee %d name: ", i);
        scanf("%49s", name);

        printf("Enter salary: ");
        scanf("%d", &salary);

        fprintf(fptr, "%s, %d\n", name, salary);
    }

    fclose(fptr);

    printf("\nEmployee details saved successfully!");

    return 0;
}

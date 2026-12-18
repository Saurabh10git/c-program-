//1. Write a program to read three integers from a file.
#include <stdio.h>

int main() {
    FILE *fptr;
    int num1, num2, num3;
    fptr = fopen("file.text", "r");
    fscanf(fptr, "%d %d %d", &num1, &num2, &num3);
    printf("The three integers read from the file are: %d, %d, %d\n", num1, num2, num3);
    fclose(fptr);

    return 0;
}
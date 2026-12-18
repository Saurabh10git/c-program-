// 4. Write a function slice() to slice a string. It should change the original string such
// that it is now the sliced string. Take m and n as the start and ending position for
// slice.
#include <stdio.h>

char *slice(char str[], int m, int n)
{
    char *ptr1 = &str[m];

    str[n] = '\0';

    return ptr1;
}

int main()
{
    char str[] = "saurabh";

    printf("%s", slice(str, 1, 5));

    return 0;
}
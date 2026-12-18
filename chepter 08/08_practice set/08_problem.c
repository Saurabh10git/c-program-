// 8. Write a program to count the occurrence of a given character in a string.
// 7. Write a program to decrypt the string encrypted using encrypt function in problem 6.

#include <stdio.h>
#include <string.h>

int main()
{
    char c = 'r';
    int count = 0;

    char str[] = "saurabh";
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == c)
        {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}
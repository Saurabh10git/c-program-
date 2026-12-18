// 3. Write your own version of strlen function from <string.h> .
#include <stdio.h>

int my_strlen(char str[])
{
    int i = 0;

    while (str[i] != '\0')
    {
        i++;
    }

    return i;
}

int main()
{
    char str[] = "saura";

    printf("%d", my_strlen(str));

    return 0;
}
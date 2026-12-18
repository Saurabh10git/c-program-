// 5. Write your own version of strcpy function from <string.h> .
#include <stdio.h>

int mystrlen(char str[])
{
    int i = 0;

    while (str[i] != '\0')
    {
        i++;
    }

    return i;
}

void mystrcpy(char target[], char source[])
{
    int i = 0;

    while (source[i] != '\0')
    {
        target[i] = source[i];
        i++;
    }

    target[i] = '\0';
}

int main()
{
    char source[] = "saurabh";
    char target[30];

    mystrcpy(target, source);

    printf("%s %s\n", source, target);
    printf("Length = %d\n", mystrlen(source));

    return 0;
}
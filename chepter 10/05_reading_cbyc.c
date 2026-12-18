#include <stdio.h>

int main()
{
    char ch;
    FILE *fptr;
    fptr = fopen("saurabh.text", "r");
    while (1)
    {

        ch = fgetc(fptr); // when all the content of a file has been read break the loop!
        printf("%c", ch);
        if (ch == EOF)
        {
            break;
        }
        // code
    }
    return 0;
}
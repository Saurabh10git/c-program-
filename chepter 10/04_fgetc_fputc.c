#include <stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen("saurabh.text", "w");
  //  char c = fgetc(fptr);//used to read a single character from the file
    //printf("%C", c);
    fputc('c', fptr);

        return 0;
}
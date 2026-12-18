// 2. Write a program to generate multiplication table of a given number in text format.
//Make sure that the file is readable and well formatted.
#include <stdio.h>

int main(){
    FILE *fptr;
    fptr = fopen("file.text", "w");
    int num = 432;
    fprintf(fptr, "%d", num);
    fclose(fptr);
    return 0;
}
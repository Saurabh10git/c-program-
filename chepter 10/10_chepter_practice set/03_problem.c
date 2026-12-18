// 3. Write a program to read a text file character by character and write its content twice in
//separate file.



#include <stdio.h>

    int main()
{
    FILE *fptr, *fout;
    char ch;

    fptr = fopen("file.txt", "r");
    fout = fopen("output.txt", "w");

    if (fptr == NULL || fout == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    while ((ch = fgetc(fptr)) != EOF)
    {
        fputc(ch, fout);
        fputc(ch, fout);
    }

    fclose(fptr);
    fclose(fout);

    printf("File copied successfully!");

    return 0;
}

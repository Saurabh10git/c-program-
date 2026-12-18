#include <stdio.h>
#include <string.h>
int main()
{
    char st[] = "Saurabh";
    char s1[56] = "saurabh";
    char s2[56] = " hello";

    // printf("%d",strlen(st));
    char target[30];
    strcpy(target, st); // targetnow contains "saurabh"
   // printf("%s %s ", s1,s2);

    strcat(s1, s2); // s1 now contains "saurabh" <no space in between>
    //printf("%s",s1);

    int a =strcmp("deep", "joke"); // DJ is Negative value
    printf("%d",a);
    return 0;
}
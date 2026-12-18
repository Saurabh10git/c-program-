//write a prgram to check wether a given charecter is present in string or not
#include<stdio.h>
#include <string.h>



    int main()
{
    char c = 'r';
    int contains = 0;

    char str[] = "saurabh";
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == c)
        {
         contains=1;
         break ;
        }
    }
    if(contains){
    printf("yes it comtains \n");
    }
   else{
    printf("does not contains\n");
   }
    return 0;
}
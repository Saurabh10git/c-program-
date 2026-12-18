#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("saurabh.2ext", "r");
    if (ptr == NULL){
        printf("Error opening file");
        return 1;
    }else{

    
    int num;
    fscanf(ptr, "%d", &num);
    printf("The value of num is %d", num);

    fscanf(ptr, "%d", &num);
    printf("The value of num is %d", num);
    }
    fclose(ptr);
    return 0;
}
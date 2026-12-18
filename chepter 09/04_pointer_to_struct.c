#include <stdio.h>
struct employee
{
    int code; // This declares a new user defined data type!
    float salary;
    char name[10];
}; // structiure is important

int main()
{
    struct employee e1;
    e1.code=56;
    struct employee *ptr;
    ptr = &e1;
    // now we can print structure elements using:
    printf("%d", (*ptr).code);
    printf("%d", ptr->code); // exactaly as same (*ptr).code);

    return 0;
}
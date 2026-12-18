// 4. Write a program to illustrate the use of arrow operator -> in C.
#include <stdio.h>
typedef struct Emp
{
    int salary;
    float score;
} Employee;

int main()
{
    Employee e1;
    Employee *ptr = &e1; // same as use  ptr->salary = 56;
    //ptr->score = 45.6;

    (*ptr).salary =56;
    (*ptr).score =45.6;


    //ptr->salary = 56;
    //ptr->score=45.6;

    printf("the value of salary is %d \n and the salary of is %.2f \n", ptr->salary,ptr->score);
     return 0;
}
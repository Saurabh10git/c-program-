// 5. Write a program with a structure representing a complex number.

#include <stdio.h>

struct complex
{
    float real;
    float imaginary;
};

int main()
{
    struct complex c1 = {3, 4};

    printf("Complex number = %.1f + %.1fi\n",
           c1.real, c1.imaginary);

    return 0;
}

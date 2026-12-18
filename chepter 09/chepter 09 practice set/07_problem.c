// 7. Write problem 5's structure using typedef keywords.

#include <stdio.h>

typedef struct complex
{
    float real;
    float imaginary;
} Complex;

int main()
{
    Complex c1 = {3, 4};

    printf("Complex number = %.2f + %.2fi\n",
           c1.real, c1.imaginary);

    return 0;
}

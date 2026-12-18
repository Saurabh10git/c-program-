// 6. Create an array of 5 complex numbers created in Problem 5 and display them with the
//help of a display function.The values must be taken as an input from the user.

#include <stdio.h>

struct complex
{
    float real;
    float imaginary;
};

void display(struct complex c)
{
    printf("%.2f + %.2fi\n", c.real, c.imaginary);
}

int main()
{
    struct complex c[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Enter real part of complex number %d: ", i + 1);
        scanf("%f", &c[i].real);

        printf("Enter imaginary part of complex number %d: ", i + 1);
        scanf("%f", &c[i].imaginary);
    }

    printf("\n--- Complex Numbers ---\n");

    for (int i = 0; i < 5; i++)
    {
        display(c[i]);
    }

    return 0;
}



// 9. Write a structure capable of storing date. Write a function to compare those dates.
#include <stdio.h>

struct date
{
    int day;
    int month;
    int year;
};

int compareDate(struct date d1, struct date d2)
{
    if (d1.year < d2.year)
        return -1;

    if (d1.year > d2.year)
        return 1;

    if (d1.month < d2.month)
        return -1;

    if (d1.month > d2.month)
        return 1;

    if (d1.day < d2.day)
        return -1;

    if (d1.day > d2.day)
        return 1;

    return 0;
}

int main()
{
    struct date d1, d2;

    printf("Enter first date (day month year): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    printf("Enter second date (day month year): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    int result = compareDate(d1, d2);

    if (result == 0)
        printf("Both dates are equal.\n");
    else if (result < 0)
        printf("First date is earlier.\n");
    else
        printf("First date is later.\n");

    return 0;
}

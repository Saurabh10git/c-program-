// 10. Solve problem 9 for time using typedef keyword.

#include <stdio.h>

typedef struct time
{
    int hours;
    int minutes;
    int seconds;
} Time;

int compareTime(Time t1, Time t2)
{
    if (t1.hours < t2.hours)
        return -1;

    if (t1.hours > t2.hours)
        return 1;

    if (t1.minutes < t2.minutes)
        return -1;

    if (t1.minutes > t2.minutes)
        return 1;

    if (t1.seconds < t2.seconds)
        return -1;

    if (t1.seconds > t2.seconds)
        return 1;

    return 0;
}

int main()
{
    Time t1, t2;

    printf("Enter first time (hours minutes seconds): ");
    scanf("%d %d %d", &t1.hours, &t1.minutes, &t1.seconds);

    printf("Enter second time (hours minutes seconds): ");
    scanf("%d %d %d", &t2.hours, &t2.minutes, &t2.seconds);

    int result = compareTime(t1, t2);

    if (result == 0)
        printf("Both times are equal.\n");
    else if (result < 0)
        printf("First time is earlier.\n");
    else
        printf("First time is later.\n");

    return 0;
}

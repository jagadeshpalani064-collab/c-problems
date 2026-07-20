#include <stdio.h>

struct Time 
{
    int hour;
    int min;
    int sec;
};

int main() 
{
    struct Time t1, t2, diff;

    printf("Enter first time (hh mm ss): ");
    scanf("%d %d %d", &t1.hour, &t1.min, &t1.sec);

    printf("Enter second time (hh mm ss): ");
    scanf("%d %d %d", &t2.hour, &t2.min, &t2.sec);

    if(t2.sec > t1.sec) 
    {
        t1.sec += 60;
        t1.min--;
    }

    diff.sec = t1.sec - t2.sec;

    if(t2.min > t1.min) 
    {
        t1.min += 60;
        t1.hour--;
    }

    diff.min = t1.min - t2.min;
    diff.hour = t1.hour - t2.hour;

    printf("Time Difference = %d:%d:%d", diff.hour, diff.min, diff.sec);

    return 0;
}

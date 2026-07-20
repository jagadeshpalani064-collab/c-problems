#include <stdio.h>

int main()
{
    int days, years, months, rem_days;

    printf("Input no. of days: ");
    scanf("%d", &days);

    years = days / 365;
    days = days % 365;

    months = days / 30;
    rem_days = days % 30;

    printf("%d Year(s)\n", years);
    printf("%d Month(s)\n", months);
    printf("%d Day(s)\n", rem_days);

    return 0;
}

#include <stdio.h>
int main()
{
    int days, weeks, years, Days;
    printf("Enter number of days : ");
    scanf("%d", &days);
    years = days / 365;
    weeks = (days % 365) / 7;
    Days = days - (years * 365 + weeks * 7);
    printf("%d Days = %d Years %d Weeks %d Days", days, years, weeks, Days);
    return 0;
}
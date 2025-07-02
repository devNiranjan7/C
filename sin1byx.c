#include <stdio.h>
#include <math.h>
int main()
{
    double x, val;
    printf("Enter value of x: ");
    scanf("%lf", &x);
    if (x != 0.0)
    {
        val = sin(1 / x);
        printf("Value of sin(1/%.4lf) is %0.4lf", x, val);
    }
    else
    {
        printf("value of x should not be zero.");
    }

    return 0;
}
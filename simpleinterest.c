#include <stdio.h>
int main()
{
    float p, r, t, si;
    printf("Enter Principle amount(in rupees): ");
    scanf("%f", &p);
    printf("Enter rate of interest(in Percentage): ");
    scanf("%f", &r);
    printf("Enter time(in years): ");
    scanf("%f", &t);
    si = (p * r * t) / 100;
    printf("Simple interest(in rupees) = %.2f", si);
    return 0;
}
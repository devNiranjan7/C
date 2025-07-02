#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c, d, result;
    printf("Enter x1 : ");
    scanf("%f", &a);
    printf("Enter y1 : ");
    scanf("%f", &b);
    printf("Enter x2 : ");
    scanf("%f", &c);
    printf("Enter y2 : ");
    scanf("%f", &d);
    result = sqrt((d - b) * (d - b) + (c - a) * (c - a));
    printf("Distance between the said points : %f", result);
    return 0;
}
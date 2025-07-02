#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter first integer : ");
    scanf("%d", &a);
    printf("Enter second integer : ");
    scanf("%d", &b);
    printf("Enter third integer : ");
    scanf("%d", &c);
    if (a > b && a > c)
    {
        printf("Maximum value of three integers : %d", a);
    }
    else if (b > a && b > c)
    {
        printf("Maximum value of three integers : %d", b);
    }
    else if (c > a && b < c)
    {
        printf("Maximum value of three integers : %d", c);
    }
    return 0;
}
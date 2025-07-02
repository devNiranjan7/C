#include <stdio.h>
int main()
{
    float a, b, c, p;
    printf("Enter side 1 : ");
    scanf("%f", &a);
    printf("Enter side 2 : ");
    scanf("%f", &b);
    printf("Enter side 3 : ");
    scanf("%f", &c);
    if (a < (b + c) && b < (a + c) && c < (a + b))
    {
        p = a + b + c;
        printf("Perimeter of triangle is %.2f units.", p);
    }
    else
    {
        printf("Not possible to create a triangle.");
    }
    return 0;
}
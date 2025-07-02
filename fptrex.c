#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define PI 3.14
float Edistance(int x1, int y1, int x2, int y2)
{
    int a = (y2 - y1) * (y2 - y1) + (x2 - x1) * (x2 - x1);
    return sqrt(a);
}

float areaofCircle(int x1, int y1, int x2, int y2, float (*distance)(int x1, int y1, int x2, int y2))
{
    return distance(x1, y1, x2, y2) * PI;
}

int main()
{
    int x1, y1, x2, y2;
    float dst;
    printf("Enter the value of x1\n");
    scanf("%d", &x1);

    printf("Enter the value of y1\n");
    scanf("%d", &y1);

    printf("Enter the value of x2\n");
    scanf("%d", &x2);

    printf("Enter the value of y2\n");
    scanf("%d", &y2);
    printf("The distance between these points is %.2f\n", Edistance(x1, y1, x2, y2));
    dst = areaofCircle(x1, y1, x2, y2, Edistance);
    printf("The area of circle with radius equal to distance between these point is %.2f\n", dst);
    return 0;
}

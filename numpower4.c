#include <stdio.h>
int main()
{
    int a, sum = 0, j = 1;
    printf("Enter integer between 1 to 100: ");
    scanf("%d", &a);
    if (a <= 0 || a >= 100)
    {
        printf("Invalid!");
        return 0;
    }
    for (int i = 1; j <= a; i++)
    {
        sum += j * j * j * j;
        j += i;
    }
    printf("Sum of the series is %d", sum);
    return 0;
}
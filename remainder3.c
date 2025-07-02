#include <stdio.h>
int main()
{
    int x;
    printf("Enter a number between 1 and 100 : ");
    scanf("%d", &x);
    for (int i = 1; i <= 100; i++)
    {
        if (i % x == 3)
        {
            printf("%d\t", i);
        }
    }

    return 0;
}
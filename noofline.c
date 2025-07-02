#include <stdio.h>
int main()
{
    int a, x = 0, i, j = 1;
    printf("Enter number of lines : ");
    scanf("%d", &a);
    for (int i = 1; i <= a; i++)
    {
        while (x < 3)
        {
            printf("%d ", j++);
            x++;
        }
        x = 0;
        printf("\n");
    }
    return 0;
}
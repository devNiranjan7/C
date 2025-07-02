#include <stdio.h>
int main()
{
    int num[5], sum = 0;
    printf("Enter Number 1 : ");
    scanf("%d", &num[0]);
    printf("Enter Number 2 : ");
    scanf("%d", &num[1]);
    printf("Enter Number 3 : ");
    scanf("%d", &num[2]);
    printf("Enter Number 4 : ");
    scanf("%d", &num[3]);
    printf("Enter Number 5 : ");
    scanf("%d", &num[4]);
    for (int i = 0; i < 5; i++)
    {
        if (num[i] % 2 != 0)
        {
            sum += num[i];
        }
    }
    printf("Sum of all odd values : %d", sum);
    return 0;
}
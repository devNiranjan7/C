#include <stdio.h>
int main()
{
    int num1, num2, sum = 0;
    printf("Input a pair of numbers(for example 10,2)\n");
    printf("Enter first number of the pair : ");
    scanf("%d", &num1);
    printf("Enter second number of the pair : ");
    scanf("%d", &num2);
    if (num1 < num2)
    {
        return 0;
    }
    printf("List of odd numbers : \n");
    for (int i = num2; i <= num1; i++)
    {
        if (i % 2 != 0)
        {
            printf("%d\n", i);
            sum += i;
        }
    }
    printf("Sum = %d", sum);

    return 0;
}
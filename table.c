#include <stdio.h>
int main()
{
    int num;
    printf("Enter the number you want multiplication table of : ");
    scanf("%d", &num);
    printf("The multiplication table of %d is as follows : \n", num);
    for (int i = 1; i <= 10; i++)
    {
        int result = num * i;
        printf("%d x %d = %d\n", num, i, result);
    }
    return 0;
}
#include <stdio.h>
#include <string.h>
int main()
{
    int x, count = 0;
    char num[20];
    printf("Enter a number: ");
    scanf("%s", num);
    x = strlen(num);
    for (int i = 0; i < x; i++)
    {
        if (num[i] == '3')
        {
            count++;
        }
    }
    printf("The number of 3's in the said number is %d\n", count);
    return 0;
}
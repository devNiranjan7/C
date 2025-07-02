#include <stdio.h>
#include <stdlib.h>
int main()
{
    int chars, i = 0;
    char *ptr;
    int start = 0, end;
    int num;
    printf("Enter number of Employees - ");
    scanf("%d",&num);
    while (i < num)
    {
        printf("\nEnter characters in your Employee ID : ");
        scanf("%d", &chars);
        ptr = (char *)malloc((chars + 1) * sizeof(char));
        printf("Enter Employee ID : ");
        end = chars;
        scanf("%s", ptr);
        printf("Your Employee ID is ");
        for (int i = start; i < end; i++)
        {
            printf("%c", ptr[i]);
        }
        printf("\n");
        free(ptr);
        i = i + 1;
    }
    return 0;
}
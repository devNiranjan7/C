#include <stdio.h>
int main()
{
    int i, j, num, row1, row2;
    do
    {
        printf("Which type of pattern you need to print:\n");
        printf("1. Triangular Star pattern\n");
        printf("2. Reversed Triangular Star pattern\n");
        printf("3. Exit the code.\n");
        printf("Enter number : ");
        scanf("%d", &num);

        switch (num)
        {
        case 1:
            printf("You choose Triangular Star pattern.\n");
            printf("Enter no. of rows : ");
            scanf("%d", &row1);
            for (i = 1; i <= row1; i++)
            {
                for (j = 1; j <= i; j++)
                {
                    printf("* ");
                }
                printf("\n");
            }
            break;
        case 2:
            printf("You choose Reversed Triangular Star pattern.\n");
            printf("Enter no. of rows : ");
            scanf("%d", &row2);
            for (i = row2; i >= 1; i--)
            {
                for (j = 1; j <= i; j++)
                {
                    printf("* ");
                }
                printf("\n");
            }
            break;
        case 3:
            printf("You exited.");
            break;
            default:
            printf("Invalid!");
        }
        printf("\n\n");
    }

    while (num != 3);
    return 0;
}
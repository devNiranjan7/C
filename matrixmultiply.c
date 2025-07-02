#include <stdio.h>
int main()
{
    int row1, row2, col1, col2, sum = 0;
    printf("Enter no of rows in matrix 1 : ");
    scanf("%d", &row1);
    printf("Enter no of columns in matrix 1 : ");
    scanf("%d", &col1);
    printf("Enter no of rows in matrix 2 : ");
    scanf("%d", &row2);
    printf("Enter no of columns in matrix 2 : ");
    scanf("%d", &col2);
    int m1[row1][col1];
    int m2[row2][col2];
    int result[row1][col2];
    if (col1 == row2)
    {
        printf("\nFor matrix 1\n");
        for (int i = 1; i <= row1; i++)
        {
            for (int j = 1; j <= col1; j++)
            {
                printf("Enter element [%d,%d] : ", i, j);
                scanf("%d", &m1[i][j]);
            }
        }
        printf("\nFor matrix 2\n");
        for (int i = 1; i <= row2; i++)
        {
            for (int j = 1; j <= col2; j++)
            {
                printf("Enter element [%d,%d] : ", i, j);
                scanf("%d", &m2[i][j]);
            }
        }
        printf("\nMatrix 1 : ");
        for (int i = 1; i <= row1; i++)
        {
            printf("\n");
            for (int j = 1; j <= col1; j++)
                printf("%d\t", m1[i][j]);
        }
        printf("\n\nMatrix 2 : ");
        for (int i = 1; i <= row2; i++)
        {
            printf("\n");
            for (int j = 1; j <= col2; j++)
                printf("%d\t", m2[i][j]);
        }

        for (int i = 1; i <= row1; i++)
        {
            printf("\n");
            for (int j = 1; j <= col2; j++)
            {
                sum = 0;
                for (int k = 1; k <= row2; k++)
                {
                    sum += m1[i][k] * m2[k][j];
                }
                result[i][j] = sum;
            }
        }
        printf("\nThe matrix after multiplying matrix 1 and 2 is as follows : ");
        for (int i = 1; i <= row1; i++)
        {
            printf("\n");
            for (int j = 1; j <= col2; j++)
            {
                printf("%d\t", result[i][j]);
            }
        }
    }
    else
    {
        printf("\nMatrix Multiplication is not possible(No. of column in matrix 1 is not equal to No. of rows in matrix 2)");
    }

    return 0;
}
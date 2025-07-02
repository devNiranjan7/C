#include <stdio.h>
int main()
{
    int a, n, binomial;
    printf("Mx    ");
    for (n = 0; n <= 10; n++)
        printf("%d    ", n);
    printf("\n========================================================================\n");

    n = 0;
    do
    {
        a = 0, binomial = 1;
        printf("%d    ", n);
        while (a <= n)
        {
            if (a == 0 || n == 0)
            {
                printf("%d    ", binomial);
            }
            else
            {
                binomial = binomial * (n - a + 1) / a;
                printf("%d    ", binomial);
            }
            a++;
        }
        printf("\n");
        n++;
    } while (n <= 10);
    printf("========================================================================");
    return 0;
}
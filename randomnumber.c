#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int n;
    printf("Enter number n to get random number between 0 to n - ");
    scanf("%d", &n);
    srand(time(NULL));
    printf("The random number between 0 to %d is %d", n, rand() % n);
    return 0;
}
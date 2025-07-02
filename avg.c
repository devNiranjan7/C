#include <stdio.h>
int main()
{
    float weight1, weight2, item1, item2;
    float average;
    printf("Enter weight of item 1 : ");
    scanf("%f", &weight1);
    printf("Enter quantity of item 1 : ");
    scanf("%f", &item1);
    printf("Enter weight of item 2 : ");
    scanf("%f", &weight2);
    printf("Enter quantity of item 2 : ");
    scanf("%f", &item2);
    average = ((weight1 * item1) + (weight2 * item2)) / (item1 + item2);
    printf("Average value = %f", average);
    return 0;
}
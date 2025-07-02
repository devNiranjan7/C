#include<stdio.h>
void value(int *a, int *b){
int temp = *a - *b;
*a = *a + *b;
*b = temp;
}
int main()
{
    int x,y;
    printf("Enter x:");
    scanf("%d",&x);
     printf("Enter y:");
    scanf("%d",&y);
    printf("You entered the value of x=%d and y=%d.\n",x,y);
    value(&x,&y);
    printf("Now the value of x and y is %d and %d.",x,y);
    return 0;
}
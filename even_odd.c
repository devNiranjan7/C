#include<stdio.h>
int main()
{
    int a;
    printf("enter any number a");
    scanf("%d",&a);
    if(a%2==0)
    {
        printf("it is even%d  number",a);
    }
    else{
        printf("it is odd %d number",a);
    }
}
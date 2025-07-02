#include<stdio.h>
int main(){
    float a,b,c,d;
    printf("For 1st complex number\n");
    printf("Enter real part:");
    scanf("%f",&a);
    printf("Enter imaginary part:");
    scanf("%f",&b);
    printf("\nFor 2nd complex number\n");
    printf("Enter real part:");
    scanf("%f",&c);
    printf("Enter imaginary part:");
    scanf("%f",&d);
    float sum1,sum2;
    sum1=a+c;
    sum2=b+d;
    printf("\nThe sum of two complex numbers is:%.2f+i%.2f",sum1,sum2);
    return 0;
}
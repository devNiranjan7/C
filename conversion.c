#include<stdio.h>
int main(){
    int number;
    float num1,num2,num3,num4,num5,result1,result2,result3,result4,result5;
    printf("Types of conversion:\n");
    printf("1. Km to Miles\n");
     printf("2. Inches to Foot\n");
      printf("3. Cms to Inches\n");
       printf("4. Pounds to Kgs\n");
        printf("5. Inches to Metres\n");
        printf("Enter number of which type of conversion you need (or enter 0 to exit): ");
        scanf("%d",&number);
        printf("\n");
        if (number==1)
        {
            printf("Enter in Km : ");
            scanf("%f",&num1);
            result1=num1*0.62137119;
            printf("%.2f Kms = %.2f Miles",num1,result1);
        }
        else if (number==2)
        {
            printf("Enter in Inches : ");
            scanf("%f",&num2);
            result2=num2/12;
            printf("%.2f Inches = %.2f Foot",num2,result2);
        }
        else if (number==3)
        {
            printf("Enter in Cms : ");
            scanf("%f",&num3);
            result3=num3/2.54;
            printf("%.2f Cms = %.2f Inches",num3,result3);
        }
        else if (number==4)
        {
            printf("Enter in Pounds : ");
            scanf("%f",&num4);
            result4=num4*0.45359237;
            printf("%.2f Pounds = %.2f Kgs",num4,result4);
        }
        else if (number==5)
        {
            printf("Enter in Inches : ");
            scanf("%f",&num5);
            result5=num5*0.0254;
            printf("%.2f Inches = %.2f Metres",num5,result5);
        }
        else if (number==0)
        {
            printf("You exited the code.");
        }
        else if(number<0||number>5)
        {
            printf("Error! You have to enter correct number.");
        }
        return 0;
}
#include<stdio.h>
int palin(int num){
    int rev=0;
    int newnum=num;
    while (num!=0)
    {
        rev=rev*10+num%10;
        num=num/10;
    }
    printf("The reversed number is : %d\n",rev);
    if(newnum==rev){
        return 1;
    }
    else{
        return 0;
    }
}
int main()
{
    int number;
    printf("Enter a number : ");
    scanf("%d",&number);
    if (palin(number)==1)
    {
        printf("The number is a palindrome.");
    }
    else{
        printf("The number is not a palindrome.");
    }
    
    return 0;
}
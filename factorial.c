#include<stdio.h>
int main(){
    int i,number,factorial;
    printf("Enter the number you want factorial of : ");
    scanf("%d",&number);
    factorial=1;
    for(i=number;i>=1;i--){
        factorial=factorial*i;
       
    }
    if(number>=0){
     printf("The factorial of %d is %d.",number,factorial);
    }
    else{
        printf("Error! Factorial of negative integer doesn't exist.");
    }
    return 0;
}
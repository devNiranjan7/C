#include<stdio.h>
int main(){
    int i,n,flag=0;
    printf("Enther the value of n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(n%i==0){
            flag++;
        
        }
        }
        if(flag==2){
            printf("prime");
        }
        else{
            printf("not");
        }
        return 0;
    }
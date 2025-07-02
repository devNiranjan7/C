#include<stdio.h>
int main(){
    int n1=0,n2=1,n3,n;
    printf("Enter term upto which fibbonaci series is made : ");
    scanf("%d",&n);
    printf("%d %d",n1,n2);
    for(int i=3;i<=n;i++){
        n3=n2+n1;
        n1=n2;
        n2=n3;
        printf(" %d",n3);
    }
    return 0;
}
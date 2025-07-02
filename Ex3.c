#include<stdio.h>
int main(){
    int arr[200],i,n,count=0;
    printf("Enter the number of lelments in array");
    scanf("%d",&n);
    printf("enter %d integers",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
                break;
            }
        }
    }
    printf("number repeated are- %d ",count);
}
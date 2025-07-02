#include<stdio.h>
#include<stdlib.h>
int main(){
    int* ptr;
    int n,i;
    printf("Enter number of elements");
    scanf("%d",&n);
    
    ptr=(int*)malloc(n* sizeof(int));
    if(ptr==NULL){
        printf("No mry");
        exit(0);
    }
    else{
        printf("Memory allocated");
        for(i=0;i<n;i++){
            ptr[i]=i+1;
        }
    }
}
#include<stdio.h>
void rev(int arr[]){
    for(int i=0;i<9/2;i++){
        int temp=arr[i];
        arr[i]=arr[8-i];
        arr[9-i]=temp;
    }
}

int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    printf("Before reversing the array.\n");
    for(int i=0;i<9;i++)
    {
        
        printf("The value of %d element of the array is %d.\n",i+1,arr[i]);
    }
    rev(arr);
     printf("\nAfter reversing the array.\n");
    for(int i=0;i<9;i++){
       
        printf("The value of %d element of the array is %d.\n",i+1,arr[i]);
    }
    printf("\n");
    return 0;
}
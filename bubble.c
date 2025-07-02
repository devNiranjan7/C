#include<stdio.h>
void bubblesort(int a[],int n)
{
    int i,j,temp;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
int main()
    {
        int a[]={34,98,67,54,67};
        int n=5;
        bubblesort(a,n);
        printf("\nsorted array\n");
        for(int i=0;i<n;i++)
        {
            printf("\n%d\n",a[i]);

        }
        return 0;
    }

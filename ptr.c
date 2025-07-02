#include<stdio.h>
void main(){
    int a []={10,20,30,40,50 };
    int *p[5]={a,a+2,a+1,a+4};
    int **ptr=p;
    ptr++;
    printf("%d %d% %d",ptr-p,*ptr-a,**ptr);
    *ptr++;
    printf("%d %d %d",ptr-p,*ptr-a,**ptr);
    *++ptr;
    printf("%d %d %d",ptr-p,*ptr-a,**ptr);

}
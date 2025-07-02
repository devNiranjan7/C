#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define n 50
int main()
{
    char str;
    FILE* ptr;
    ptr=fopen("random_number.txt","w");
    if(ptr==NULL){
        printf("Error!\n");
        return 0;
    }
    srand(time(NULL));
    fprintf(ptr,"%d Random numbers\n",n);
    for(int i=1;i<=n;i++){
        fprintf(ptr,"%.4f\n",(rand()%2001 - 1000)/2.e3);
    }
    fclose(ptr);
    ptr=fopen("random_number.txt","r");
    str=fgetc(ptr);
    while (str!=EOF)
    {
        printf("%c",str);
        str=fgetc(ptr);
    }
    fclose(ptr);
    return 0;
}
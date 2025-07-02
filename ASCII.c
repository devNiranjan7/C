#include<stdio.h>
int main()
{
    char alphabet;
    printf("\n");
    for(alphabet=65;alphabet<=122;alphabet++){
    if(alphabet>90&&alphabet<97)
    continue;
    printf("%d-%c\t",alphabet,alphabet);
    }
    return 0;
}
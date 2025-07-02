#include <stdio.h>
#include <string.h>
int main()
{
    char str1[20];
    char str2[15];
    char str3[10];
    printf("Enter name of 1st friend : ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter name of 2nd friend : ");
    fgets(str2, sizeof(str2), stdin);
    printf("%s is a friend of %s\n", str1, str2);
    printf("Enter 3rd friend name : ");
    fgets(str3, sizeof(str3), stdin);
    printf("You entered %s", str3);
    strcat(str1,strcat(str2,str3));
    printf("%s\n",str1);
    puts(str1);

    return 0;
}
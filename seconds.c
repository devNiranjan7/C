#include <stdio.h>
int main()
{
    int sec;
    int h, m, s;
    printf("Enter seconds : ");
    scanf("%d", &sec);
    h = sec / 3600;
    m = (sec % 3600) / 60;
    s = sec - ((h * 3600) + (m * 60));
    printf("There are : \n");
    printf("H:M:S - %d:%d:%d", h, m, s);
    return 0;
}
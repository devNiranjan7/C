#include <stdio.h>
#include <string.h>
void parser(char *str)
{
    int n = strlen(str);
    int start = 0, end = 0, i, j;
    for (i = 0; i < n; i++)
    {
        if (str[i] == '>')
        {
            start = i + 1;
            break;
        }
    }
    while (str[start] == ' ')
    {
        start++;
    }
    for (int i = start; i < n; i++)
    {
        if (str[i] == '<')
        {
            end = i - 1;
            break;
        }
    }
    for (j = start; j <= end; j++)
    {
        printf("%c", str[j]);
    }
    printf("\n");
}
int main()
{
    char str[] = "<h1>     This is a heading with some blank spaces but cleared after parsing the statement.   </h1>";

    printf("After parsing the statement : \n");
    parser(str);
    return 0;
}
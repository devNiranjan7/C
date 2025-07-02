#include <stdio.h>
#include <string.h>
int main()
{
    char word[30];
    printf("Enter your characters : ");
    scanf("%s", word);
    int leng = strlen(word), flag = 0;
    for (int i = 0; i < leng / 2; i++)
    {
        if (word[i] != word[strlen(word) - i - 1])
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
    {
        printf("%s is a palindrome.", word);
    }
    else
    {
        printf("%s is not a palindrome.", word);
    }
    return 0;
}
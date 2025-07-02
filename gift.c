#include <stdio.h>
int main()
{
    int subject;
    printf("In which subjects you passed the exam:\n");
    printf("Type 0 for not passing any subject\n");
    printf("Type 1 for Maths\n");
    printf("Type 2 for Science\n");
    printf("Type 3 for Maths & Science\n");
    scanf("%d", &subject);
    if (subject == 3)
    {
        printf("You have been gifted Rs.45");
    }
    else if (subject == 1 || subject == 2)
    {
        printf("You have been gifted Rs.15");
    }
    else if (subject == 0)
    {
        printf("No gift for you.");
    }
    else
    {
        printf("Invalid!");
    }
    return 0;
}
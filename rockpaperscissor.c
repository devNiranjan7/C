#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int genrandom(int n)
{
    srand(time(NULL));
    return rand() % n;
}
int num;
int greater(int a, int b)
{

    if ((a == (num == 1)) && (b == (genrandom(3) == 0)))
    {              // p=rock,c=rock
        return -1; // draw
    }
    else if ((a == (num == 1)) && (b == (genrandom(3) == 1)))
    {             // p=rock,c=paper
        return 0; // c won
    }
    else if ((a == (num == 1)) && (b == (genrandom(3) == 2)))
    {             // p=rock,c=scissor
        return 1; // p won
    }
    else if ((a == (num == 2)) && (b == (genrandom(3) == 0)))
    {             // p=paper,c=rock
        return 1; // p won
    }
    else if ((a == (num == 2)) && (b == (genrandom(3) == 1)))
    {              // p=paper,c=paper
        return -1; // draw
    }
    else if ((a == (num == 2)) && (b == (genrandom(3) == 2)))
    {             // p=paper,c=scissor
        return 0; // c won
    }
    else if ((a == (num == 3)) && (b == (genrandom(3) == 0)))
    {             // p=scissor,c=rock
        return 0; // c won
    }
    else if ((a == (num == 3)) && (b == (genrandom(3) == 1)))
    {             // p=scissor,c=paper
        return 1; // p won
    }
    else if ((a == (num == 3)) && (b == (genrandom(3) == 2)))
    {              // p=scissor,c=scissor
        return -1; // draw
    }
}
int main()
{

    char name[20];
    int pscore = 0, cscore = 0;
    printf("Welcome to the game of Rock,Paper & Scissor.\n");
    printf("Enter player name : ");
    fgets(name, 25, stdin);
    printf("Welcome %s\n", name);
    printf("Let's start the game.\n");
// for (int i = 0; i < 3; i++)
start:
    printf("\n%s", name);
    printf("Enter 1 for Rock\n");
    printf("Enter 2 for Paper\n");
    printf("Enter 3 for Scissor\n");
    printf("Enter 9 to end the game\n");
    scanf("%d", &num);
    getchar();
    if (num == 1)
    {
        printf("You selected Rock");
    }
    else if (num == 2)
    {
        printf("You selected Paper");
    }
    else if (num == 3)
    {
        printf("You selected Scissor");
    }
    else if (num == 9)
    {
        goto end;
    }
    else
    {
        printf("Invalid input\tEnter again\n");
        goto start;
    }
    if (genrandom(3) == 0)
    {
        printf("\nBot turn\nBot selected Rock");
    }
    else if (genrandom(3) == 1)
    {
        printf("\nBot turn\nBot selected Paper");
    }
    else if (genrandom(3) == 2)
    {
        printf("\nBot turn\nBot seleced Scissor");
    }

    if (greater(1, 1) == -1)
    {
        printf("\nDraw!\n\n");
    }
    else if (greater(1, 1) == 0)
    {
        cscore++;
        printf("\nBot won 1 point\n\n");
    }
    else if (greater(1, 1) == 1)
    {
        pscore++;
        printf("\nYou got 1 point\n\n");
    }
    printf("Your score:%d\n", pscore);
    printf("Bot score:%d\n\n", cscore);
    if (num == 1 || num == 2 || num == 3)
    {
        goto start;
    }
end:
    if (pscore > cscore)
    {
        printf("\nYou won the game.");
    }
    else if (cscore > pscore)
    {
        printf("\nBot wins.");
    }
    else if (pscore == cscore)
    {
        printf("\nDraw!");
    }
    return 0;
}
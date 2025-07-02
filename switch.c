#include<stdio.h>
int main(){
    int day;
    printf("Enter day number:");
    scanf("%d",&day);
    switch (day)
    {
    case 1:
    printf("Sunday");
        break;
        case 2:
    printf("Monday");
        break;
        case 3:
    printf("Tueday");
        break;
        case 4:
    printf("Wednesday");
        break;
        case 5:
    printf("Thurday");
        break;
        case 6:
    printf("Friday");
        break;
        case 7:
    printf("Saturday");
        break;
        default:
        printf("Enter a valid day number.");
        }
    return 0;
}
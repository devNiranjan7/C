#include <stdio.h>
typedef struct driver
{
    char name[40];
    char dlno[45];
    char route[50];
    int Kms;
} dr;

int main()
{
    dr d1, d2, d3;
    printf("\nEnter details of driver 1\n");
    printf("Enter name : ");
    fgets(d1.name, sizeof(d1.name), stdin);
    printf("Enter DL number : ");
    fgets(d1.dlno, sizeof(d1.dlno), stdin);
    printf("Enter route : ");
    fgets(d1.route, sizeof(d1.route), stdin);
    printf("Enter Kms : ");
    scanf("%d", &d1.Kms);
    getchar();

    printf("\nEnter details of driver 2\n");
    printf("Enter name : ");
    fgets(d2.name, sizeof(d2.name), stdin);
    printf("Enter DL number : ");
    fgets(d2.dlno, sizeof(d2.dlno), stdin);
    printf("Enter route : ");
    fgets(d2.route, sizeof(d2.route), stdin);
    printf("Enter Kms : ");
    scanf("%d", &d2.Kms);
    getchar();

    printf("\nEnter details of driver 3\n");
    printf("Enter name : ");
    fgets(d3.name, sizeof(d3.name), stdin);
    printf("Enter DL number : ");
    fgets(d3.dlno, sizeof(d3.dlno), stdin);
    printf("Enter route : ");
    fgets(d3.route, sizeof(d3.route), stdin);
    printf("Enter Kms : ");
    scanf("%d", &d3.Kms);

    printf("\nThe information about drivers of this agency is as follows : \n");

    printf("\nDetails of driver no. 1 : \n");
    printf("Name - %s", d1.name);
    printf("DL number - %s", d1.dlno);
    printf("Route - %s", d1.route);
    printf("Kms - %d\n", d1.Kms);

    printf("\nDetails of driver no. 2 : \n");
    printf("Name - %s", d2.name);
    printf("DL number - %s", d2.dlno);
    printf("Route - %s", d2.route);
    printf("Kms - %d\n", d2.Kms);

    printf("\nDetails of driver no. 3 : \n");
    printf("Name - %s", d3.name);
    printf("DL number - %s", d3.dlno);
    printf("Route - %s", d3.route);
    printf("Kms - %d\n", d3.Kms);

    return 0;
}
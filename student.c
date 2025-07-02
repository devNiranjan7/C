#include <stdio.h>
struct student
{
    char name[60];
    int age;
    int id;
};
int main()
{
    struct student s1, s2, s3;
    printf("details of students\n");
    printf("enter the name of student 1:\n");
    fgets(s1.name, sizeof(s1.name), stdin);
    printf("enter age:\n");
    scanf("%d", &s1.age);
    printf("enter id :\n");
    scanf("%d", &s1.id);
    getchar();

    printf("details of students\n");
    printf("enter the name of student 2:\n");
    fgets(s2.name, sizeof(s2.name), stdin);
    printf("enter age:\n");
    scanf("%d", &s2.age);
    printf("enter id :\n");
    scanf("%d", &s2.id);
    getchar();

    printf("details of students\n");
    printf("enter the name of student 3:\n");
    fgets(s3.name, sizeof(s3.name), stdin);
    printf("enter age:\n");
    scanf("%d", &s3.age);
    printf("enter id :\n");
    scanf("%d", &s3.id);
    getchar();

    printf("the complete details of all 3 students:\n");
    printf("name:%s", s1.name);
    printf("age:%d\n", s1.age);
    printf("id:%d\n", s1.id);
    printf("name:%s", s2.name);
    printf("age:%d\n", s2.age);
    printf("id:%d\n", s2.id);
    printf("name:%s", s3.name);
    printf("age:%d\n", s3.age);
    printf("id:%d\n", s3.id);
    return 0;
}
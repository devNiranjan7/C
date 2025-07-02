#include <stdio.h>
#include <string.h>
struct info
{
    char name[10];
    int roll_no;
    float marks;
    char grade;
} s1, s2, s3;
int main()
{
    struct info s1 = {"Raju", 1, 97, 'A'}, s2 = {"Oggy", 2, 87, 'B'}, s3 = {"Mickey", 3, 75, 'C'};
    printf("%s has roll number %d got %.2f marks with grade %c.\n", s1.name, s1.roll_no, s1.marks, s1.grade);
    printf("%s has roll number %d got %.2f marks with grade %c.\n", s2.name, s2.roll_no, s2.marks, s2.grade);
    printf("%s has roll number %d got %.2f marks with grade %c.\n", s3.name, s3.roll_no, s3.marks, s3.grade);
    return 0;
}
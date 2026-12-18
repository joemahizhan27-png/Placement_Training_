#include <stdio.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    struct student student1 = {20, "Joe", 7.52, 'A'};
    printf("%d\n", student1.id);
    printf("%s\n", student1.name);
    printf("%.2 f\n", student1.cgpa);
    printf("%c\n", student1.grade);
}
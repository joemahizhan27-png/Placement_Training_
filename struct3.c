#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[40];
    float cgpa;
    char grade;
};
void display(struct student s2){
    struct student *p=&s2;
    s2.id=20;
    strcpy(s2.name,"Joe");
    printf("%d %s\n",s2.id,s2.name);
}
void print(struct student s3){
    struct student *p=&s3;
    p->id=12;
    strcpy(p->name,"Guna");
    printf("%d %s\n",p->id,p->name);
}
int main(){
    struct student s1;
    struct student *ptr=&s1;
    ptr->id=202;
    strcpy(ptr->name,"Mahi");
    ptr->cgpa=7.5;
    ptr->grade='A';
    printf("%d %s %.1f %c\n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);
    //function passing
    struct student s2;
    display(s2);
    //function passing using pointer
    struct student s3;
    print(s3);
}
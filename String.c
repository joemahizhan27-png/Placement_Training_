#include<stdio.h>
#include<string.h>
int main(){    
    char name[20]="Joe";
    char name1[]="Mahizhan";
    char name2[]={'J','o','e'};
    printf("%s\n",name2);

    char name3[100];
    scanf("%s",&name3);
    printf("%d",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);

    char prog[30]="Java Prog";
    printf("%d",strlen(prog));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s",b);
    char aa[20]="Hello";
    char bb[20]="World";
    printf("%d",strcmp(aa,bb));
    char aaa[20]="Java Script";
    strrev(aaa);
    printf("%s",a);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int cha;
    scanf("%d",&cha);
    printf("%c\n",cha);
    char che='A';
    che+=32;
    printf("%c",che);
}
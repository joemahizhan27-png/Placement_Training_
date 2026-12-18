#include<stdio.h>
#include<string.h>
int main(){
    char name[]="Joe";
    char *p=name;
    for(int i=0;i<strlen(name);i++){
        printf("%c",*(p+i));
    }

    char prog[]="Java";
    int i=0;
    while (prog[i]!='\0')
    {
        i++;
    }
    printf("%d",i);
}
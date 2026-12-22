#include<stdio.h>
int main(){
    char letters[100];
    int i=0;
    fgets(letters,sizeof(letters),stdin);
    char *p=letters;
    while(letters[i]!='\0'){
        if(*(p+i)>=65 && *(p+i)<=90){
            *(p+i)+=32;
        }
        else{
            *(p+i)=*(p+i);
        }
        i++;
    }
    printf("%s",p);
}
#include<stdio.h>
int main(){
    FILE *ptr;
    char ch[100];
    ptr=fopen("C:\\Users\\student\\Desktop\\Joe.txt","r");
    if(ptr==NULL){
        printf("File not found");
        return 0;
    }
    while(fgets(ch,sizeof(ch),ptr)!=NULL){
        printf("%s",ch);
    }
    fclose(ptr);
} 
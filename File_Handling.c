#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\Joe.txt","r");
    if(ptr==NULL){
        printf("File not found");
        return 0;
    }
    while((ch=getc(ptr))!=EOF){
        printf("%c",ch);
    }
    fclose(ptr);
} 
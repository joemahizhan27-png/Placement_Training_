#include<stdio.h>
int main(){
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\Joe.txt","a");
    if(ptr==NULL){
        printf("File not found");
        return 0;
    }
    fprintf(ptr,"\nBATTLEWORLD");
    fclose(ptr);
    printf("confirmed");
}
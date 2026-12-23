#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\Joe.txt","w");
    if(ptr==NULL){
        printf("File not found");
        return 0;
    }
    fputs("Hello Joe\n",ptr);
    fputs("Hello Joe\n",ptr);
    fputs("Hello Joe\n",ptr);

    printf("Confirmed");
    fclose(ptr);
}
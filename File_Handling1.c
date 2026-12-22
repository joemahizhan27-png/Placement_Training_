#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\Joe.txt","w");
    if(ptr==NULL){
        printf("File not found");
        return 0;
    }
    fprintf(ptr,"10 20");
    fclose(ptr);
    printf("Confirmed");
}

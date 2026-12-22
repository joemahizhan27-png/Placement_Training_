#include<stdio.h>
int main(){
    FILE *ptr;
    int a,b;
    ptr=fopen("C:\\Users\\student\\Desktop\\Joe.txt","r");
    if(ptr==NULL){
        printf("File not found");
        return 0;
    }
    if(fscanf(ptr,"%d %d",&a,&b)){
    printf("%d %d",a,b);
    }
    else printf("Invalid Data");
    fclose(ptr);
}
#include<stdio.h>
int main(){
    int result=remove("C:\\Users\\student\\Desktop\\Joe.txt");
    if(result==0) printf("Deleted");
    else printf("Error");
} 
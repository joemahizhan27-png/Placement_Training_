#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\jjj.txt","C:\\Users\\student\\Desktop\\Mahi.txt");
    if(result==0) printf("Renamed");
    else printf("Error");
} 
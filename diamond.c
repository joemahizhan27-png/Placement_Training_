#include<stdio.h>   
int main(){
    int n=5,space=n-1,star=1,row=2*n-1;
    for(int i=1;i<=row;i++){
        for(int j=1;j<=space;j++){
            printf("  ");
        }
        for(int k=1;k<=star;k++){
            printf(" *");
        }
        if(i>=n){
            space++;
            star-=2;
        }else{
           space--;
           star+=2; 
        }
        printf("\n");
    }
}
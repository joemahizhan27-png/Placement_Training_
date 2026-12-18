#include<stdio.h>   
int main(){
    int n=5,o=2*n-1,m=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            printf("  ");
        }
        for(int k=1;k<=o;k++){
            printf(" *");
        }
        m++;
        o-=2;
        printf("\n");
    }
}
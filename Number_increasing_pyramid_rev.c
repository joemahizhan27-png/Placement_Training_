#include<stdio.h>
int main(){
    int m=5,p=m;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=p;j++){
            printf("%d ",j);
        }
        p--;
        printf("\n");
    }
    
}
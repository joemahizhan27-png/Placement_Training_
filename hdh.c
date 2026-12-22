#include<stdio.h>
int main(){
    int a,b,c,d;
    scanf("%d %d",&a,&b);
    int mat1[a][b];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            scanf("%d",&mat1[i][j]);
        }
    }
    int max=0;
    for(int i=0;i<a;i++){
        int sum=0;
        for(int j=0;j<b;j++){
            sum+=(mat1[i][j]);
        }
        if(sum>max){
            max=sum;
        }
    }
    printf("%d",max);
}
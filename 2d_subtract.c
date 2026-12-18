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
    int mat2[a][b];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            scanf("%d",&mat2[i][j]);
        }
    }    
        int result[a][b];
        for(int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                result[i][j]=mat1[i][j]-mat2[i][j];
            }
        }
    
    printf("Subtracted\n");
    
        for(int i=0;i<a;i++){
            for (int j=0;j<b;j++){
                printf("%d ",result[i][j]);
            }
            printf("\n");
        }
    
}

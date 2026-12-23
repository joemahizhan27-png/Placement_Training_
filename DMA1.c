#include<stdio.h>
#include<stdlib.h>
int main(){
    printf("Malloc\n");
    int *ptr=malloc(4*sizeof(int));
    if(ptr==NULL){
        printf("Memory no");
        return 0;
    }
    for(int i=0;i<4;i++){
        scanf("%d",&ptr[i]);
    }
    for(int i=0;i<4;i++){
        printf("%d ",ptr[i]);
    }
    printf("\n");
    printf("Calloc\n");
    int *p=calloc(5,sizeof(int));           
    for(int i=0;i<5;i++){
        scanf("%d",&p[i]);
    }
    for(int i=0;i<5;i++){
        printf("%d ",p[i]);
    }
    free(p);
    printf("\n");
    printf("realloc\n");
    int *temp=realloc(ptr,sizeof(10*sizeof(int)));
    for(int i=4;i<10;i++){
        scanf("%d",&ptr[i]);
    }
    for(int i=0;i<10;i++){
        printf("%d ",ptr[i]);
    }
    free(ptr);
}
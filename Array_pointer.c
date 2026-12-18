#include<stdio.h>
int main(){
    int a=10,b=20,c=30,i;
    int *ptr[3];
    ptr[0]=&a;
    ptr[1]=&b;
    ptr[2]=&c;
    printf("%d %d %d",*ptr[0],*ptr[1],*ptr[2]);
    printf("%d %d %d",ptr[0],ptr[1],ptr[2]);
    printf("\n");

    int d=40,e=50,f=60;
    int *ptr1[3]={&d,&e,&f};
    for(i=1;i<=3;i++){
        printf("%d",ptr[i]);
        printf("%d",*ptr[i]);
    }
    printf("\n");

    int arr2[8]={};
    int *p=arr2;
    for(i=0;i<8;i++){
        printf("%d",arr2[i]);
    }
    printf("\n");
    int max=*p;
    for(i=1;i<8;i++){
        if(max<*(p+i)){
            max=*(p+i);
        }
        printf("%d\n",max);
    }
    //oddoreven

    {
        int ocount=0,ecount=0;
        int arr[]={1,2,3,4,5};
        for(i=0;i<5;i++){
            if(arr[i]%2==0){
                ecount++;
            }else ocount++;
        }
        printf("%d %d",ecount,ocount);
    }

    int arr7[]={1,2,3,4,5};
    int *left=arr7;
    int *right=arr7+4;
    while(left<right){
        int temp=*right;
        *left=*right;
        *right=temp;
        left++;
        right--;
    }
    int *pointer=arr7;
    for(i=0;i<5;i++){
        printf("%d",*(pointer+i));
    }
}
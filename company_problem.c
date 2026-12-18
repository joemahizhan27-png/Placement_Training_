#include <stdio.h>
int main() {
    int a=0,b=1,c=0,count=0;
    int num1,num2;
    scanf("%d %d",&num1,&num2);
    for (int i=1;;i++) {
        c=a+b;
        a=b;
        b=c;
        if(a%num1==0){
            count++;
            if(count==num2){
                printf("%d",i);
                break;
            }
        }
    }
    return 0;

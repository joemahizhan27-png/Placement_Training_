#include<stdio.h>
void amstrong(int n){
    int count=0,temp=n,temp1=n,rem,sum=1,total;
    while(n!=0){
        count++;
        n/=10;
    }
    while(n!=0){
        rem=temp%10;
        for(int i;i<=count;i++){
            sum*=i;
            total+=sum;
        }
        temp%=10;
    }
    if(temp1==total) printf("true");
    else printf("false");

    printf("%d",&total);
}

int main(){
    int n;
    scanf("%d",&n);
    amstrong(n);
}
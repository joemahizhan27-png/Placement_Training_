#include<stdio.h>
void count(int n){
    temp=n;
    if(n==0)
    return;
    printf("%d ",n-(n-1));
    count(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    count(n);
}
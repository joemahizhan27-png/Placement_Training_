#include<stdio.h>
void printstar1(int n){
    if(n==0)
    return;
    printf("* ");
    printstar1(n-1);
}
void printstar(int n, int i){
    if(n==0)
    return;
    printstar1(n+i);
    printf("\n");
    i++;
    printstar(n-1,i);
} 
int main(){
    int n;
    scanf("%d",&n);
    printstar(n,0);
}
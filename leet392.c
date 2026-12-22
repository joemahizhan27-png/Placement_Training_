#include<stdio.h>
int main(){
    char a[100],b[100];
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    int i=0,j=0;
    while(a[i]!='\0' && b[j]!='\0'){
        if(a[i]==b[j]){
            i++;
        }
        j++;
    }
    if(a[i]=='\0'){
        printf("true");
    }else printf("false");
}
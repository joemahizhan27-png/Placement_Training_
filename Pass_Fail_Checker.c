#include<stdio.h>
int main(){
    int m1,m2;
    scanf("%d %d",&m1,&m2);
    if(m1>35){
        if(m2>35){
            printf("Pass in Both m1 And m2");
        }else{
            printf("Fail in m2");
        }
    }else{
        if(m2>35){
            printf("Pass in m2");
        }else{
            printf("Fail in Both m1 And m2");

        }
        
    }

}
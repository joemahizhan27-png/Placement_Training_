#include<stdio.h>
int main(){
    float samount,discount,famount,damount;
    scanf("%f",&samount);
    if(samount<1000){
        discount=0;
    }else if(samount>=1000 && samount<5000){
          discount=0.05;
    }else if(samount>=5000 && samount<10000){
        discount=0.10;
    }else if(samount>=10000){
        discount=0.20;
    }

    damount=samount*discount;
    famount=samount-damount;

    printf("Shopping Amount: %.0f\n",samount);
    printf("Discount: %.0f%%\n",discount*100);
    printf("Discount Amount: %.0f\n",damount);
    printf("Final Amount: %.0f\n",famount);
}
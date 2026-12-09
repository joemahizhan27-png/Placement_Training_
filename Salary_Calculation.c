#include<stdio.h>
int main(){
    float year,salary,bonus,famount;
    scanf("%f %f",&year,&salary);

    if(year>10){
        bonus=salary*0.20;
    }else if(year>=5 && year<=10){
        bonus=salary*0.10;
    }else{
        bonus=salary*0.05;
    }
famount=salary+bonus;
printf("-------Employee Salary details------\n");
printf("Basic salary: %.2f\n",salary);
printf("Bonus Amount: %.2f\n",bonus);
printf("Final Salary: %.2f\n",famount);
} 
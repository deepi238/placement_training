#include<stdio.h>
int main(){
    float salary;
    float bonus;
    float exp;
    scanf("%f%f%f",&sal,&bonus,&exp);
    if(exp>10){
        bonus_salary*0.20;
    }
    elseif(exp>=5 && exp<=10){
        bonus_salary*0.10;
    }
    else{
        bonus_salary*0.05;
    }
    float final_salary=salary+bonus;
    printf("-------------employee salary details------\n");
    printf("bonus salary:%.2f\n",salary);
    printf("bonus amount=%.2f\n",bonus);
    printf("final salary:%.2F\n",final_salary);
}
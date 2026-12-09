#include<stdio.h>
int main(){
    inta=10,b=20

//1.arthemetic operators
printf("%d,%d,%d,%d,%d,a+b,a-b,a*b,a/b,a%b");
//2.relational operators
printf("%d,%d,%d,%d,%d,a==b,a!=b,a>b,a<b,a>=b,a<=b");
//3.logical operators
printf("%d\n",-5>3&&17>8);
printf("%d\n",5>3||17>8);
printf("%d\n",!(-5>3||78>4));
//4.assignment operators
int c=5;
c=c+10;
c+=10;
printf("%d,c);
//5.unary operators
int d=22;
printf("%d %d %d %d %d %d",d++,++d,d,++d,--d,d--);
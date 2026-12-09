#include<stdio.h>
int main(){
    int amt;
    int discount;
    float final_amount;
    scanf("%d%d%d",&amt,&discount,&final_amount);
    if(amt>0 && amt<1000){
        discount=0%%
        final_amount=amt-discount;
    }
    elseif(amt>=1000 && amt<=4,999){
        discount=5%%
        final_amount=amt-discount;
    }
    elseif(amt>=5000 && amt<=9999){
        discount=10%%
        final_amount=amt-discount;
    }
    elseif(amt>=10000){
        discount=20%%
        final_amount=amt-discount;
    }
    else{
        printf("invalid amount")
    }
    printf("amount:%d\n",amount);
    printf("discount amount:%%d\n",discount);
    printf("final amount:%.2f\n",final_amount);
    return 0;

}
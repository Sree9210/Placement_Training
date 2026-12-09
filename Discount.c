#include<stdio.h>
int main()
{
    float amt,dis,total,Dis_amt;
    printf("Enter Shopping Amount:");
    scanf("%f",&amt);
    if(amt<1000)
    {
        dis=0;
    }
    else if(amt>=1000 && amt<=4999)
    {
        dis=5;
    }
    else if(amt>=5000 && amt<=9999)
    {
        dis=10;
    }
    else{
        dis=20;
    }
    Dis_amt=amt*dis/100;
    total=amt-Dis_amt;
    printf("Shopping Amount:%.2f\n",amt);
    printf("Discount:%.2f%%\n",dis);
    printf("Discount Amount:%.2f\n",Dis_amt);
    printf("Final Amount:%.2f\n",total);

}
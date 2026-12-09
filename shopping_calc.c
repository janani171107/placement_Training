#include<stdio.h>
int main()
{
    float amt,discount;
    int per;
    scanf("%f",&amt);
    if(amt<1000)
    {
        per=0;
        printf("no discount");
    }
    else if(amt>1000 && amt<4999)
    {
        per=5;
        discount=amt*0.05;
    }
    else if(amt>5000 && amt<9999)
    {
        per=10;
        discount=amt*0.1;
    }
    else
    {
        per=2;
        discount=amt*0.2;
    }
    printf("shopping amount:%.2f",amt);
    printf("discount:%d %%\n",per);
    printf("discount amount:%.2f",discount);
    printf("final amount:%.2f",amt-discount);
}

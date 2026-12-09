#include<stdio.h>
int main()
{
    int dd,mm,yyyy,total_sum=0;
    scanf("%d %d %d",&dd,&mm,&yyyy);
    switch(mm-1)
    {
        case 12:total_sum+=31;
        case 11:total_sum+=30;
        case 10:total_sum+=31;
        case 9:total_sum+=30;
        case 8:total_sum+=31;
        case 7:total_sum+=31;
        case 6:total_sum+=30;
        case 5:total_sum+=31;
        case 4:total_sum+=30;
        case 3:total_sum+=31;
        case 2:total_sum+=28;
        case 1:total_sum+=31;
    }
    printf("%d",total_sum+dd);
}
#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(a>b)
    {
        if(a>c)
        {
            printf("A Is Greater!" );
        }
        else
        {
            printf("B Is Greater!");
        }
    }
    else{
        if(b>c)
        {
            printf("B Is Gereater!");
        }
        else
        {
            printf("C Is Greater!");
        }
    }
}

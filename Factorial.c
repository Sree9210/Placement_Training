#include<stdio.h>

long long fact(long long n)
{
    if(n==0 || n==1)
    {
        return 1;
    }
    return n*fact(n-1);
}

int main()
{
    long long n;
    scanf("%lld",&n);
    long long result=fact(n);
    printf("-----The Factorial-----\n");
    printf("%lld",result);

    return 0;
}
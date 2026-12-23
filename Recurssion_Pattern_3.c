#include<stdio.h>

void print(int n)
{
    if(n==0)
        return;

    printf("* ");
    print(n-1);
}

void printstar(int n,int i)
{
    if(n==0)
    return;
    print(i);
    printf("\n");
    printstar(n-1,i+1);
}

int main()
{
    int n;
    scanf("%d",&n);

    printstar(n,1);

    return 0;
}
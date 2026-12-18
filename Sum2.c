#include<stdio.h>
int main()
{
    int a=0,b=2,c;
    a = !(c = c == c) && ++b;
    c += (a + b--);
    printf("%d\n %d\n %d",a,b,c);
   return 0;
}
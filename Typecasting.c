#include<stdio.h>
int main()
{
    //IMPLICIT(Automatic)
    int a=10;
    float b=a;
    printf("%f\n",b);
    float c=100.78;
    int d=c;
    printf("%d\n",d);
    //EXPLICIT(Manual)
    int x=10,y=3;
    printf("%f\n",(float)x/y);
}
#include<stdio.h>
int main()
{
    int a=10,b=20;
    //1.Airthmetic operator
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //2.Relational operator
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    //3.Logical operator
    printf("%d\n",-5>3&& 17>3);
    printf("%d\n",5>3||17>3);
    printf("%d\n",!(78>4));
    //4.Assignment operator
    int c=5;
    c=c+10;
    c+=10;
    printf("%d",c);
    //5.Unary operator
    int d=22;
    printf("%d\n %d\n %d\n %d\n %d\n %d\n",d++,++d,d,++d,--d,d--);
    }
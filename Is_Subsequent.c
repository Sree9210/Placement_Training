#include<stdio.h>
int main()
{
    char s[1000],t[1000];
    scanf("%s",s);
    scanf("%s",t);
    int i=0,j=0;
    while(s[i]!='\0' && t[j]!='\0')
    {
        if(s[i]==t[j])
        {
            i++;
        }
        j++;
    }
    if(s[i]=='\0')
    printf("True!!");
    else
    printf("False!!");

}
#include<stdio.h>
#include<string.h>
int main()
{
    char name[]="Sree";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++)
    {
        printf("%c",*(ptr+i));
    }
    printf("\n");
    //Find The Length Of The String Without Using strlen
    char a[]="Java Programming";
    int i=0;
    while(a[i]!='\0')
    {
        i++;
    }
    printf("%d",i);
}
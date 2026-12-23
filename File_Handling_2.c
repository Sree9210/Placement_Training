#include<stdio.h>
int main()
{
    //read a file
    FILE *ptr;
    int ch;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","r");
    if(ptr==NULL)
    {
        printf("Error In Opening A File");
        return 0;
    }
    while((ch=fgetc(ptr))!=EOF)
    {
        printf("%c",ch);
    }
    fclose(ptr);
}
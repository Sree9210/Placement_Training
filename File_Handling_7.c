#include<stdio.h>
int main()
{
    FILE *ptr;
    char ch[100];
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","r");
    if(ptr==NULL)
    {
        printf("Error In Opening A File");
        return 0;
    }
    while(fgets(ch,sizeof(ch),ptr)!=NULL)
    {
        printf("%s",ch);
    }
   
    
    fclose(ptr);
}

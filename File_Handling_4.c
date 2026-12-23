#include<stdio.h>
int main()
{
    FILE *ptr;
    int a,b;
    //read data from a file
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","r");
    if(ptr==NULL)
    {
        printf("Error In Opening A File");
        return 0;
    }
    if(fscanf(ptr,"%d %d",&a,&b))
    {
        printf("%d %d",a,b);
    }
    else
    {
        printf("Invalid data");
    }
    fclose(ptr);
}

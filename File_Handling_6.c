#include<stdio.h>
int main()
{
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","w");
    if(ptr==NULL)
    {
        printf("Error In Opening A File");
        return 0;
    }
    //using fputs
    fputs("Good Morning!\n",ptr);
    fputs("Have A Great Day!\n",ptr);
    fputs("New Morning New Beginning!!\n",ptr);
    printf("Confirmed");
    fclose(ptr);
}

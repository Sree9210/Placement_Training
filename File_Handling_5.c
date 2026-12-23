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
    //Using fputc
    fputc('H',ptr);
    fputc('e',ptr);
    fputc('l',ptr);
    fputc('l',ptr);
    fputc('o',ptr);
    fputc('!',ptr);
    printf("Confirmed");
    fclose(ptr);
}
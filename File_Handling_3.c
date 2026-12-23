#include<stdio.h>
int main()
{
    //read a file
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\NGP.txt","a");
    if(ptr==NULL)
    {
        printf("Error In Opening A File");
        return 0;
    }
    //Append a data into a file
    fprintf(ptr,"\nChoose happiness, spread kindness, and make every moment meaningful. The morning breeze whispers that beautiful things are waiting ahead. Don't wait for the perfect moment; make this moment perfect. Fill your day with positive thoughts and your heart with endless gratitude.");
    fclose(ptr);
    printf("Confirmed!");
}
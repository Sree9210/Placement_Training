#include<stdio.h>
int main()
{
    int result=rename("C:\\Users\\student\\Desktop\\NGP.txt", "C:\\Users\\student\\Desktop\\student.txt");
    if(result==0)
    {
        printf("File Renamed Successfully!!");
    }
    else
    {
        printf("Error In Renaming!!");
    }
}
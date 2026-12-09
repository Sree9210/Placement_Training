#include<stdio.h>
int main()
{
    float salary,year,bonus,amt;
    printf("Enter the salary:");
    scanf("%f",&salary);
    printf("Enter the year:");
    scanf("%f",&year);
    if(year>10)
    {
        bonus=salary*0.20;
    }
    else if(year>=5 && year<=10)
    {
        bonus=salary*0.10;
    }
    else
    {
        bonus=salary*0.05;
    }
    amt=salary+bonus;
    printf("------Employee Salary Details-----\n");
    printf("Basic Salary:%.2f\n",salary);
    printf("Bonus Amount:%.2f\n",bonus);
    printf("Final Salary:%.2f",amt);


}
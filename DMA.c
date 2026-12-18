#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr;
    ptr=malloc(sizeof(int));
    if(ptr==NULL)
    {
        printf("Memory Not Allocated");
        return 0;
    }
    *ptr=100;
    printf("%d",*ptr);
    free(ptr);
}
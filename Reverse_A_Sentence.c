#include<stdio.h>
int main()
{
    char input[1000];
    fgets(input,sizeof(input),stdin);
    int start=0;
    for(int i=0;;i++)
    {
        if(input[i]==' ' || input[i]=='\n' || input[i]=='\0')
        {
            int left=start;
            int right=i-1;
            while(left<right)
            {
                char temp=input[left];
                input[left]=input[right];
                input[right]=temp;
                left++;
                right--;
            }
            start=i+1;
        }
        if(input[i]=='\0' || input[i]=='\n')
        break;
    }
    printf("%s",input);
    return 0;
}
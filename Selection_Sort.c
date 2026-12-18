#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    //With Using Index

    int n1;
    scanf("%d", &n1);
    int arr1[n];
    for (int i = 0; i < n1; i++)
        scanf("%d", &arr1[i]);
    for (int i = 0; i < n1- 1; i++)
    {
        int index=i;
        int min1 = arr1[i];
        for (int j = i + 1; j < n; j++)
        {
            if (arr1[j] < arr1[min1])
            {
                min1 = j;
            }
        }
        int temp1 = arr1[i];
        arr1[i] = arr1[min1];
        arr1[min1] = temp1;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr1[i]);
    }
    
    return 0;
}



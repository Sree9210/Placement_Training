#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int key;
    scanf("%d", &key);

    int left = 0;
    int right = n - 1;
    int found = 0;

    while (left <= right)
    {
        int mid = (left + right) / 2;

        if (key == arr[mid])
        {
            found = 1;
            break;
        }
        else if (key < arr[mid])
        {
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }

    if (found == 1)
    {
        printf("Found");
    }
    else
    {
        printf("Not Found");
    }

    return 0;
}
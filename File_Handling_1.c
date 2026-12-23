
#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\student\\Desktop\\NGP.txt", "w");
    if (ptr == NULL)
    {
        printf("Error In Opening File");
        return 0;
    }
    // writing on the file

    fprintf(ptr, "Hello NGP Students!!");

    fclose(ptr);

    printf("Confirmed!");

    return 0;
}

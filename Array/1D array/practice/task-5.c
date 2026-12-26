#include<stdio.h>

int main()
{
    int no[100];
    int copy_arr[100];
    int i,n;
    printf("Enter size of array = ");
    scanf("%d",&n);

    for(i = 0; i < n; i++)
    {
        printf("Enter element = ");
        scanf("%d",&no[i]);
    }

    for(i = 0; i < n; i++)
    {
        copy_arr[i] = no[i];
    }

    for(i = 0; i < n; i++)
    {
         printf("\nCopy element = %d",copy_arr[i]);
    }

    return 0;
}
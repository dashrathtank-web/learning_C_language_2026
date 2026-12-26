#include<stdio.h>

int main()
{
    int no[100];
    int i,n;
    
    printf("Enter size of array = ");
    scanf("%d",&n);

    for(i = 0; i < n; i++)
    {
        printf("Enter element = ");
        scanf("%d",&no[i]);
    }

    printf("Your second element = %d",no[1]);

    printf("\nYour second last element = %d",no[n - 2]);

    printf("\n\nTotal of above element = %d",no[1] + no[n-2]);
    
    return 0;
}
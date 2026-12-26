#include<stdio.h>

int main()
{
    int no[100];
    int n,i;

    printf("Enter size of element = ");
    scanf("%d",&n);

    for(i = 0; i < n; i++)
    {
        printf("Enter %d element = ",i+1);
        scanf("%d",&no[i]);
    }

    printf("=============Odd element===========");
    for(i = 0; i < n; i++)
    {
        if(no[i] % 2 == 1)
        {
            printf("\n%d",no[i]);
        }
    }

    printf("\n=============Even element===========");
    for(i = 0; i < n; i++)
    {
        if(no[i] % 2 == 0)
        {
            printf("\n%d",no[i]);
        }
    }
    return 0;
}
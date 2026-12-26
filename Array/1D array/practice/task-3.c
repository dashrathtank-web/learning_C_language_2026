#include<stdio.h>

int main()
{
    int no[100];
    int n, i;
    int max = 0;
    printf("Enter No. of element = ");
    scanf("%d",&n);

    
    for(i = 0; i < n; i++)
    {
        printf("Enter No. = ");
        scanf("%d",&no[i]);
    }

    max = 0;

    for(i = 0; i < n; i++)
    {
        if( max < no[i])
        {
           max = no[i]; 
        }
    }

    printf("%d",max);

    
    return 0;
}
#include<stdio.h>

int main()
{
    int no[100];
    int sum = 0,i,n;

    printf("Enter No. of element = ");
    scanf("%d",&n);

    printf("\n\n");

    for(i = 0; i < n; i++)
    {
        printf("Enter NO. in element in array = ");
        scanf("%d",&no[i]);

        sum += no[i];  
    }

    printf("\n\nGrand total of element = %d",sum);

    return 0;
}
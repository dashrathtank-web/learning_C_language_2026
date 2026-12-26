#include<stdio.h>

int main()
{
    int no[100];
    int i,sum = 0, n;
    float avg;

    printf("Enter No. of element = ");
    scanf("%d",&n);

    printf("\n \n");

    for(i = 0; i < n; i++)
    {
        printf("Enter No. in element = ");
        scanf("%d",&no[i]);

        sum += no[i];
    }

    printf("\nTotal of element = %d",sum);

    avg = sum/n;
    printf("\nAverage of element = %.2f",avg);
    return 0;
}
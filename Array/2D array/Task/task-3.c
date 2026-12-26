//perform multiplication of two matrix.

#include<stdio.h>

int main()
{
    int no_1[100][100];
    int no_2[100][100];
    int i,j,row,colume;

    printf("Enter Row for element = ");
    scanf("%d",&row);

    printf("Enter colume for element = ");
    scanf("%d",&colume);

    printf("\nEnter numbers in element for 1st metrix :\n");

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < colume; j++)
        {
            printf("Element = ");
            scanf("%d",&no_1[i][j]);
        }
        printf("\n");
    }

     printf("\nEnter numbers in element for 2nd metrix :\n");

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < colume; j++)
        {
            printf("Element = ");
            scanf("%d",&no_2[i][j]);
        }
        printf("\n");
    }

    printf("\nmultiplication of two matrix : \n");

     for(i = 0; i < row; i++)
    {
        for(j = 0; j < colume; j++)
        {
            printf("Element = %d\t",no_1[i][j] * no_2[i][j]);
        }
        printf("\n");
    }
    return 0;
}
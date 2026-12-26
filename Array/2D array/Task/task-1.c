//Develop a program to count number of positive, negative and zero elements from matrix
#include<stdio.h>

int main()
{
    int no[100][100];
    int i,j,r,c;

    printf("Enter row for element = ");
    scanf("%d",&r);

    printf("Enter colume for element = ");
    scanf("%d",&c);

    printf("Enter element in matrix\n\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("Element = ");
            scanf("%d",&no[i][j]);
        }
        printf("\n");
    }

    printf("POSITIVE ELEMENT \n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(no[i][j] > 0)
            {
                printf("%d\n",no[i][j]);
            }
        }
    }

    printf("\nZERO ELEMENT \n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(no[i][j] == 0)
            {
                printf("%d\n",no[i][j]);
            }
        }
    }

    printf("\nNEGATIVE ELEMENT \n\n");
    
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(no[i][j] < 0)
            {
                printf("%d\n",no[i][j]);
            }
        }
    }

    return 0;
}
//Array with loops and scanf

#include<stdio.h>

int main()
{
    int no[100][100];
    int i,j,row,colume;

    printf("Enter Row for element = ");
    scanf("%d",&row);

    printf("Enter colume for element = ");
    scanf("%d",&colume);

    printf("Enter numbers in element\n\n");

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < colume; j++)
        {
            printf("\tElement = ");
            scanf("%d",&no[i][j]);
        }
        printf("\n");
    }
    return 0;
}
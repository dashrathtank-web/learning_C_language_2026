//2D Array with loops

#include<stdio.h>

int main()
{
    int no[3][2] = 
    {
        {1,2},
        {3,4},
        {5,6}
    };
    int i,j;

    printf("===========Array with loops=============\n");
    
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("Element = %d\t",no[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
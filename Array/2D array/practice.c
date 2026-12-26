// normal 2D Array

#include<stdio.h>

int main()
{
    int no[2][3] = 
    {
        {1,2,3},
        {4,5,6}
    };

    printf("Element = %d",no[0][0]); //1
    printf("\tElement = %d",no[0][1]); //2
    printf("\tElement = %d",no[0][2]); //3
    printf("\nElement = %d",no[1][0]); //4
    printf("\tElement = %d",no[1][1]); //5
    printf("\tElement = %d",no[1][2]); //6

    return 0;
}
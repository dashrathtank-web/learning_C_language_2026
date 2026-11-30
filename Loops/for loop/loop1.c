#include<stdio.h>

int main()
{
    int i,j,a;
    for ( i = 1; i <=5; i++)
    {
        for (a = 1 ; a<=5-i ; a++)
        {
            printf(" ");
        }

        for ( j = 1; j <=i; j++)
        {
            printf(" *");
        }
        
        printf("\n");
    }
    
    printf("");
    return 0;
}
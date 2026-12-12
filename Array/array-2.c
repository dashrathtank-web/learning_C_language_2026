#include<stdio.h>

int main()
{
    int num [] = {10,20,3,4,5};
    int size = sizeof(num) / sizeof(num[0]); 
    int i;

    printf("Total size of num varible = %zu",sizeof(num));
    printf("\nTotal elements = %d\n",size);

    // loop

    for(i = 0; i <= 4; i++)
    {
        printf("%d  ",num [i]);
    }
    
    return 0;
}
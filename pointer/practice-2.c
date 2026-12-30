#include<stdio.h>

int main()
{
    int a = 10;
    int *p = &a;

    printf("before swaping :");
    printf("\tA = %d\n\n",a);

    *p = 20;

    printf("After swaping by pointer : ");
    printf("     A = %d",a);

    return 0;
}
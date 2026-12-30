#include<stdio.h>

int main()
{
    int a = 10;
    int *p = &a;
    int **ptr = &p;

    printf("A = %d",a);
    printf("\n*p = %p",p);
    printf("\n**ptr = %p",ptr); // pointer of pointer
    return 0;
}
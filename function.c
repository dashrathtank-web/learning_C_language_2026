#include<stdio.h>

void hello()
{
    printf("hello guys !\n");
}

void add(int a , int b)
{
    printf("%d",a+b);   
}
int main()
{
    hello();
    add(12 , 15);
    return 0;
}
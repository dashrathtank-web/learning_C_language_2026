#include<stdio.h>

int main()
{
    int a,b;

    printf("Enter value of a = ");
    scanf("%d",&a);

    printf("Enter value of b = ");
    scanf("%d",&b);
    if(a < b)
    {
        printf("A is less then B !");
    }
    else
    {
        printf("A is greater then B !");
    }
    return 0;
}
#include<stdio.h>
#include<string.h>

int main()
{
    char a[100];
    printf("Enter your name : ");
    gets(a);

    printf("Length of your name = %d",strlen(a));
    return 0;
}
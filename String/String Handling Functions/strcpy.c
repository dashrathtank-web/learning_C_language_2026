#include<stdio.h>
#include<string.h>

int main()
{
    char a[100],b[100];

    printf("Enter first your name : ");
    gets(a);

    printf("Enter second your name : ");
    gets(b);
    
    printf("Here first name copy in second name\nsecond name = %s",strcpy(b,a));
    return 0;
}
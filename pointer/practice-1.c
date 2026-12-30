//basic knowledge of pointer

#include<stdio.h>

int main()
{
    int a = 10;
    int *p = &a;

    printf("%d\n",a);
    printf("%p\n",p);
    printf("%d\n",*p);
    printf("%p",&a);

    return 0;
}
#include<stdio.h>

int main()
{
    int a = 1, space, c;
    while(a <= 5)
    {
        space = 1;
        while(space <= 5-a)
        {
            printf(" ");
            space++;
        }
        c = 1;
        while(c <= a)
        {
            printf(" *");
            c++;
        }
        printf("\n");
        a++;
    }
    return 0;
}
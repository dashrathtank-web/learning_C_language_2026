#include<stdio.h>

int main()
{
    int a = 5, b;
    while(a >= 1)
    {
        b = 1;
        while (b <= a)
        {
            printf("%d",b);
            b++;
        }
        printf("\n");
        a--;
    }
    return 0;
}
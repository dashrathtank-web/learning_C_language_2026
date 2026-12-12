#include<stdio.h>

int main()
{
    int mark[] = {45,36,56,55,77,55,45};
    int size = sizeof(mark) / sizeof(mark[3]);
    int i, add = 0;
    float pr;

    for(i = 0; i < size; i++)
    {
        add+= mark[i];
    }

    pr = add / size;

    printf("Total = %d\n",add);
    printf("Your percentage = %.2f",pr);
    return 0;
}
//Pointer and Array 

 #include<stdio.h>

int main()
{
    int i;
    int a[10] = {10,20,30,40,50,60};
    int *p = NULL;
    p = a;

    printf("Array print by pointer : \n");
    for(i = 0; i < 5; i++)
    {
        printf("%d\t",*(p + i));
    }

    printf("\n");
    for(i = 0; i < 5; i++)
    {
        printf("%p\t",*(p + i));
    }
    return 0;
}
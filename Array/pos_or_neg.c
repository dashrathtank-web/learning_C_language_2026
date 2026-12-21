#include<stdio.h>

int main()
{
    int no[5],i,pos = 0,neg = 0;
    for(i=0; i<5; i++)
    {
        printf("Enter element = ");
        scanf("%d",&no[i]);
    }

    for(i = 0; i < 5; i++)
    {
        if(no[i] > 0)
        {
            // printf("\npositive No. = %d",no[i]);
            pos = pos + 1;
        }
        if(no[i] < 0)
        {
            //printf("\nnegitive No. = %d",no[i]);
            neg = neg + 1;
        }
    }

    printf("Total positive No. = %d",pos);
    printf("\nTotal negative No. = %d",neg);

    
    return 0;
}
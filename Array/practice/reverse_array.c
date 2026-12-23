#include<stdio.h>

int main()
{
    int no[100];
    int n,i;
    printf("Enter No. of element = ");
    scanf("%d",&n);

    printf("\n\n");

    for(i = 0; i < n; i++)
    {
        printf("Enter No. in element = ");
        scanf("%d",&no[i]);
    }

    printf("\n\nYour reverse element of Array\n");
    for(i = n; i >= 0; i--)
    {
        if(no[i] == 0)
        {
            continue;
        }
        printf("%d\n",no[i]);   
    }

    return 0;
}
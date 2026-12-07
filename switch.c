#include <stdio.h>

int main()
{
    // int day = 20;

    // switch (day)
    // {
    // case 0:
    //     printf("sunday");
    //     break;
    // case 1:
    //     printf("monday");
    //     break;
    // case 2:
    //     printf("Tuesday");
    //     break;
    // default:
    //     printf("enter the 0 to 2 value only");
    // }

    for (int a = 1; a <= 10; a++)
    {
        if(a==5){
            continue;
        }
        printf("%d",a);
    }

    return 0;
}
#include<stdio.h>
#include<string.h>

int main()
{
    char name_1[100];
    char name_2[100];

    printf("enter your first name : ");
    gets(name_1);

    printf("Enter your second name : ");
    gets(name_2);

    if(strcmp(name_1,name_2) == 0)
    {
        printf("Both names are same !");
    }
    else
    {
        printf("Both names are different !");
    }
    return 0;
}
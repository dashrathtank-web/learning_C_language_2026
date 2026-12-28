// Get user by string

#include <stdio.h>

int main()
{
    char name_1[100]; // by scanf
    char name_2[100]; // get

    printf("Enter your full name : ");
    gets(name_2);

    printf("Your full name is %s", name_2);

    printf("\nEnter your full name : ");
    scanf("%s", name_1);

    printf("Your name is %s", name_1);

    return 0;
}
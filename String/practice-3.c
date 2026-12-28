#include<stdio.h>

int main()
{
    char name_1[100];

    printf("Enter your name : ");
    scanf("%s",name_1);

    printf("Your name is %s\n\n",name_1);

    getchar ();

    char name_2[100];

    printf("Enter your full name : ");
    gets(name_2);

    printf("Your name is %s",name_2);
    return 0;
}
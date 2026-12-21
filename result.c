#include<stdio.h>

int main()
{
    int eng,guj,ss,sci,maths,sk;
    char name[90];
    int roll;
    int i,add;
    float pr;

    printf("Enter your Name = ");
    scanf("%s",&name);

    printf("Enter your roll no. = ");
    scanf("%d",&roll);

    printf("Enter your mark of English = ");
    scanf("%d",&eng);

    printf("Enter your mark of Gujrati = ");
    scanf("%d",&guj);

    printf("Enter your mark of S.S = ");
    scanf("%d",&ss);

    printf("Enter your mark of Science = ");
    scanf("%d",&sci);

    printf("Enter your mark of Sanskrit = ");
    scanf("%d",&sk);

    printf("Enter your mark of Maths = ");
    scanf("%d",&maths);

    add = eng,ss,sci,guj,maths,sk;

    printf("Grand Total = %d",add);

    printf("%d")

    return 0;
}
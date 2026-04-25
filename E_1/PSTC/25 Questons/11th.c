#include<stdio.h>
void main()
{
    int n;
    printf("Enter  a number :");
    scanf("%d",&n);
    if(n>0)
        printf("The given number %d is a positive number",n);
    else if(n<0)
        printf("The given number %d is a negative number",n);
    else
        printf("The given number %d is zero",n);

    printf("\n ==================================================================== \n");

    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    if(a!=0)
    {
        if(a>0)
            printf("The given number %d is a positive number",a);
        else
            printf("The given number %d is a negative number",a);
    }
    else
        printf("The given number %d is zero",a);

}

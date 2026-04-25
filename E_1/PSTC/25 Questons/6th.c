#include<stdio.h>
void main()
{
    int a,b;
    printf("Enter two numbers :");
    scanf("%d%d",&a,&b);
    printf("The numbers before swapping are %d and %d",a,b);
    a=a*b;
    b=a/b;
    a=a/b;
    printf("\nThe numbers after swapping are %d and %d",a,b);
    printf("\n================================================================");
    int c,d;
    printf("\nEnter two numbers :");
    scanf("%d%d",&c,&d);
    printf("\nThe numbers before swapping are %d and %d",c,d);
    c=c^d;
    d=c^d;
    c=c^d;
    printf("\nThe numbers after swapping are %d and %d",c,d);
}

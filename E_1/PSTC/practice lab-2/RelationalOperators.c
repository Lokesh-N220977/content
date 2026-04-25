#include<stdio.h>
void main()
{
    int a,b;
    printf("Enter two numbers :");
    scanf("%d%d",&a,&b);
    printf("a=%d,b=%d",a,b);
    printf("\nThe result of a==b is %d",a==b);
    printf("\nThe result of a>b is %d",a>b);
    printf("\nThe result of a<b is %d",a<b);
    printf("\nThe result of a>=b is %d",a>=b);
    printf("\nThe result of a<=b is %d",a<=b);
    printf("\nThe result of a!=b is %d",a!=b);
}

#include<stdio.h>
void main()
{
    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    (a>0)?printf("Given number %d is a positive number",a):(a<0)?printf("Given number %d is a negative number",a):printf("Given number %d is zero",a);
}

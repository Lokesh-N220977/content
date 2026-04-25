#include<stdio.h>
void main()
{
    float a,b,p;
    printf("Enter the length of the rectangle :");
    scanf("%f",&a);
    printf("Enter the breadth of the rectangle :");
    scanf("%f",&b);
    printf("\nThe area of the rectangle is %f",a*b);
    printf("\nPerimeter of the rectangle is %f",2*(a+b));
}

#include<stdio.h>
void main()
{
    int num,fact=1;
    printf("Enter a number to find its factorial :");
    scanf("%d",&num);
    if(num>=0)
    {
        for(int i=2;i<=num;i++)
        {
            fact*=i;
        }
        printf("The factorial of  %d is %d.",num,fact);
    }
    else
    {
        printf("%d is a negative number.\nFactorials can be find for a non-negative integers.",num);
    }
}

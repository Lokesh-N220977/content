#include<stdio.h>
void main()
{
    int n,fact=1,i=2;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n>=0)
    {
           while(i<=n)
           {
             fact*=i;
             i++;
           }
           printf("The factorial of the given number %d is %d",n,fact);
    }
    else
        printf("The given number is negative number.\nSo,it does not contain factorial");

}

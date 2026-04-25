#include<stdio.h>
void main()
{
    printf("PRIME NUMBER OR NOT\n");
    int n,i;
    printf("Enter a number :");
    scanf("%d",&n);
    for (i=2;i<n;i++)
    {
        if(n%i==0)
        {
            printf("Given number %d is not a prime number",n);
            break;
        }
    }
    if(i==n)
    {
        printf("Given number is a prime number");
    }
}


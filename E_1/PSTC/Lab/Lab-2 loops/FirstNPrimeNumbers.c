#include<stdio.h>
void main()
{
    int n,i,b;
    printf("Enter the number to get first n prime numbers :");
    scanf("%d",&b);
    for ( n=1;n<=b;n++){
    for (i=2;i<n;i++)
    {
        if(n%i==0)
            break;
    }
    if(i==n)
        printf("%d\n",i);
    }
}

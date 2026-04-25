#include<stdio.h>
void main()
{
    printf("PRIME NUMBERS IN A GIVEN RANGE\n");
    int n,i,a,b;
    printf("Enter the starting value :");
    scanf("%d",&a);
    printf("Enter the ending value :");
    scanf("%d",&b);
    for (n=a;n<=b;n++){
    for (i=2;i<n;i++)
    {
        if(n%i==0)
        {
            break;
        }
    }
    if(i==n)
    {
        printf("%d\n",i);
    }
    }
}

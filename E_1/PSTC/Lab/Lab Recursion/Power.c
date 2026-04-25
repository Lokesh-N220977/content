#include<stdio.h>
int power(int,int);
void main()
{
    int n,e,p;
    printf("Enter the base number :");
    scanf("%d",&n);
    printf("Enter the exponent number :");
    scanf("%d",&e);
    p=power(n,e);
    printf("%d power %d is %d",n,e,p);
}
int power(int n,int e)
{
    if(e==0)
        return 1;
    else
    {
        return n*power(n,e-1);
    }
}

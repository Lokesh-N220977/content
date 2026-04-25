#include<stdio.h>
int gcd(int,int);
void main()
{
    int a,b;
    printf("Enter two numbers :");
    scanf("%d%d",&a,&b);
    int c=gcd(a,b);
    printf("The GCD of %d and %d is %d",a,b,c);
}
int gcd(int a,int b)
{
    if(a==b)
        return a;
    else if(a>b)
        return gcd(a-b,b);
    else
        return gcd(a,b-a);
}

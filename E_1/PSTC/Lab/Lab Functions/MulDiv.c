#include<stdio.h>
#include<stdlib.h>
int mul(int,int);
int divi(int,int);
void main()
{
    int a,b;
    printf("MULTIPLICATION\n");
    printf("Enter two numbers to multiply :");
    scanf("%d%d",&a,&b);
    if((a>=0 && b>=0) || (a<=0 && b<=0))
    {
        a=abs(a);
        b=abs(b);
       printf("%d * %d is %d",a,b,mul(a,b));
    }
    else if((a<0 && b>0) || (a>0 && b<0))
    {
        int c=a,d=b;
        a=abs(a);
        b=abs(b);
       printf("%d * %d is -%d",c,d,mul(a,b));
    }
    puts("\n------------------------------------------------");
    printf("DIVISION\n");
    printf("Enter the dividend :");
    scanf("%d",&a);
    printf("Enter the divisor :");
    scanf("%d",&b);
    if((a>=0 && b>0) || (a<=0 && b<0))
    {
        a=abs(a);
        b=abs(b);
       printf("The division of given two numbers is %d",divi(a,b));
    }
    else if((a<0 && b>0) || (a>0 && b<0))
    {
        int c=a,d=b;
        a=abs(a);
        b=abs(b);
       printf("The division of given two numbers is -%d",divi(a,b));
    }
    else
        printf("Given divisor is zero.The result is not define");
}
int mul(int a,int b)
{
    int multi=0;
    for(int i=1;i<=b;i++)
        multi+=a;
    return multi;
}
int divi(int a,int b)
{
    int res=0,n=a;
    while(n>=b)
    {
        n-=b;
        res++;
    }
    return res;
}

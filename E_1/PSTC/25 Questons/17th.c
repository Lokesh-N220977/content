#include<stdio.h>
void main()
{
    int n1,n,len=0,sum=0,i,k;
    printf("Enter a number ");
    scanf("%d",&n);
    n1=n;
    while(n1!=0)
    {
        len++;
        n1=n1/10;
    }
    n1=n;
    while(n1!=0)
    {
        i=n1%10;
        k=i;
       for(int j=1;j<len;j++)
       {
            k=k*i;
       }
        sum+=k;
        n1=n1/10;
    }
    if(sum==n)
    {
        printf("The given number %d is an armstrong number",n);
    }
    else
        printf("The given number %d is not an armstrong number",n);
}

#include<stdio.h>
void main()
{
    int a=0,b=1,c,n;
    printf("Enter a number :");
    scanf("%d",&n);
    printf("%d,",a);
    printf("%d",b);
    for(int i=1;i<=n-2;i++)
    {
        c=a+b;
        printf(",%d",c);
        a=b;
        b=c;
    }
}


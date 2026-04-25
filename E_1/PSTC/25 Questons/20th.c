#include<stdio.h>
void main()
{
    int a,b,p=0;
    printf("Enter a number:");
    scanf("%d",&a);
    b=a;
    while(b>0)
    {
        int i;
        i=b%10;
        p=p*10+i;
        b=b/10;
    }
    printf("The reverse of given number %d is %d",a,p);
}


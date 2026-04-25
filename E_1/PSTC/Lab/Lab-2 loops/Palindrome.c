#include<stdio.h>
void main()
{
    int a,b,p=0;
    printf("Enter a number:");
    scanf("%d",&a);
    b=a;
    while(b!=0)
    {
        int i;
        i=b%10;
        p=p*10+i;
        b=b/10;
    }
    if(p==a)
        printf("The given number %d is a palindrome",a);
    else
        printf("The given number %d is not a palindrome",a);
}


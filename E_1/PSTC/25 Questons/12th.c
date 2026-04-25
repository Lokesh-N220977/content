#include<stdio.h>
void main()
{
    /*int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(n%2==0)
        printf("The given number %d is a even number",n);
    else
        printf("The given number %d is a odd number",n);

    printf("\n==========================================================\n"); */

    int a,b;
    printf("Enter the range :");
    printf("\nStart from :");
    scanf("%d",&a);
    printf("End at :");
    scanf("%d",&b);
    /*for(int i=a;i<=b;i++)
    {
        if(i%2==0)
        {
           printf("%d\n",i);
        }
    }*/
   /* if(a%2==0)
    {
        while(a<=b)
        {
            printf("%d\n",a);
            a=a+2;
        }
    }
    else
    {
        a=a+1;
    while(a<=b)
        {
            printf("%d\n",a);
            a=a+2;
        }
    } */
    if(a%2==0)
    {
        while(a<=b)
        {
            printf("%d\n",a);
            a=(a<<1)/2+2;
        }
    }
    else
    {
        a=a+1;
        while(a<=b)
        {
            printf("%d\n",a);
            a=(a<<1)/2+2;
        }
    }
}

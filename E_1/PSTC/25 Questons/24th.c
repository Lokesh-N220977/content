#include<stdio.h>
void main()
{
    int n,n1,c1=0,n2,c=0;
    printf("Enter a number :");
    scanf("%d",&n);
    n1=n;
    n2=n1;
    printf("The digits in the given number are :");
    while(n1!=0)
    {
        int k;
        k=n1%10;
        printf("%d,",k);
        c1++;
        n1/=10;
    }
    printf("\nThere are totally  %d digits in the given number",c1);
    n1=n;
    for (int i=0;i<=9;i++)
    {
        c1=0;
        while(n1!=0)
        {
           if(n1%10== i)
                c1++;
           n1/=10;
        }
        n1=n;
        if(c1>1)
            c++;
    }
    if(c!=0){
    printf("\nThere are %d duplicates.",c);
    printf("\nThey are :");
    }
    for (int i=0;i<=9;i++)
    {
        c1=0;
        while(n1!=0)
        {
           if(n1%10== i)
                c1++;
           n1/=10;
        }
        n1=n;
        if(c1>1)
            printf("\n%d is duplicated %d times.",i,c1);
    }
}

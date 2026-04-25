#include<stdio.h>
void main()
{
    int b,p,n1,n2,j;
    printf("Enter the range :");
    printf("\nStart from :");
    scanf("%d",&n1);
    printf("End at :");
    scanf("%d",&n2);
    printf("\nPalindrome Numbers In The Given Range Are :\n");
    for(j=n1;j<=n2;j++)
    {
        b=j;
        p=0;
    while(b!=0)
    {
        int i;
        i=b%10;
        p=p*10+i;
        b=b/10;
    }
    if(p==j)
        printf("%d\n",j);
    }

}

#include<stdio.h>
void main()
{
    int n,k,j,i;
    printf("Enter the number of rows :");
    scanf("%d",&n);
    for(i=1;i<=n;i++,k=0)
    {
        for(j=0;j<n-i;j++)
        {
            printf("  ");
        }
        while(k!=i*2-1)
        {
            printf("* ");
            k++;
        }
        printf("\n");
    }
    for(i=n-1;i>=1;i--,k=0)
    {
        for(j=n-i;j>0;j--)
        {
            printf("  ");
        }
        while(k!=i*2-1)
        {
            printf("* ");
            k++;
        }
        printf("\n");
    }
}

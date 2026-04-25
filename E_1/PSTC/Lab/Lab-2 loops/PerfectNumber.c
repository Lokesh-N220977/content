#include<stdio.h>
void main()
{
    int n;
    printf("Enter a number to get first n prefect numbers :");
    scanf("%d",&n);
    printf("The perfect numbers are :\n");
    for(int i=1;i<=n;i++)
    {
        int sum=0;
        for(int j=1;j<i;j++)
        {
            if(i%j==0)
                sum+=j;
        }
        if(sum==i)
            printf("%d\n",i);
    }
}

#include<stdio.h>
void main()
{
    int n;
    printf("Enter the number of rows :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=n-i;j++)
                    printf(" ");
            int a=1;
            for(int j=1;j<=i;j++)
            {
                printf("%d",a);
                printf(" ");
                a=a*(i-j)/j;
            }
        printf("\n");
        }
}


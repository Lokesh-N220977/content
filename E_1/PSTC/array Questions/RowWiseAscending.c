#include<stdio.h>
void main()
{
    int m,n;
    printf("Enter the order of the matrix :");
    printf("\nEnter M value :");
    scanf("%d",&m);
    printf("\nEnter N value :");
    scanf("%d",&n);
    int a[m][n];
    for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                printf("\nEnter a%d%d :",i+1,j+1);
                scanf("%d",&a[i][j]);
            }
        }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n-1;j++)
        {
            for(int k=0;k<n-j-1;k++)
            {
                if(a[i][k]>a[i][k+1])
                {
                    int t=a[i][j];
                    a[i][j]=a[i][k];
                    a[i][k]=t;
                }
            }
        }
    }
    printf("\nAfter arranging in order :\n");
    for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                printf("%d   ",a[i][j]);
            }
            printf("\n");
        }
}

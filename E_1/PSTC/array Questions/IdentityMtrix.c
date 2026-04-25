#include<stdio.h>
void main()
{
    int m,n,k=1,l=0;
    printf("Enter the order of the matrix :");
    printf("\nEnter M value :");
    scanf("%d",&m);
    printf("\nEnter N value :");
    scanf("%d",&n);
    int a[m][n];
    if(m==n)
    {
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
            for(int j=0;j<n;j++)
            {
                if((j<i) && (a[i][j]!=0))
                    k=0;
                if((j>i) && (a[i][j]!=0))
                    k=0;
                if((i==j) && (a[i][j]==1))
                    l=1;
            }
        }
        for(int i=0;i<m;i++)
        {
            for (int j=0;j<n;j++)
            {
                printf("%d  ",a[i][j]);
            }
            printf("\n");
        }
        if(k==1 && l==1)
            printf("The given matrix is identity matrix");
        else
            printf("The given matrix is not a identity matrix");
    }
    else
        printf("The given matrix is not a square matrix");
}


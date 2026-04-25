#include<stdio.h>
void main()
{
    int m,n,k=1;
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
        if(k)
            printf("The given matrix is upper triangular");
        else
            printf("The given matrix is not a upper triangular matrix");
    }
    else
        printf("The given matrix is not a square matrix");
}


#include<stdio.h>
void main()
{
    int m,n,p,q,i,j;
    printf("Enter First matrix order :");
    printf("\n M value is :");
    scanf("%d",&m);
    printf("\n N value is :");
    scanf("%d",&n);
    printf("\nEnter Second matrix order :");
    printf("\n P value is :");
    scanf("%d",&p);
    printf("\n Q value is :");
    scanf("%d",&q);
    int a[m][n],b[p][q],add[m][n],sub[m][n];
    if(m==p && n==q)
    {
        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
            {
                printf("\nEnter a%d%d :",i+1,j+1);
                scanf("%d",&a[i][j]);
            }
        }
        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
            {
                printf("\nEnter b%d%d :",i+1,j+1);
                scanf("%d",&b[i][j]);
            }
        }
        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
            {
                add[i][j]=a[i][j] + b[i][j];
                sub[i][j]=a[i][j] - b[i][j];
            }
        }
        printf("The Sum of two matrices is :\n");
        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
            {
                printf(" %d  ",add[i][j]);
            }
            printf("\n");
        }
        printf("The Subtraction of two matrices is :\n");
        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
            {
                printf(" %d  ",sub[i][j]);
            }
            printf("\n");
        }
    }
    else
        printf("MxN is not equal to PxQ\nMatrix Addition and Subtraction cannot be performed");
}

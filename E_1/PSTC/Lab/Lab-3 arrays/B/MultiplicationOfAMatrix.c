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
    int a[m][n],b[p][q],mul[m][q];
    if(n==p)
    {
        for(i=0;i<m;i++)
        {
            for(j=0;j<n;j++)
            {
                printf("\nEnter a%d%d :",i+1,j+1);
                scanf("%d",&a[i][j]);
            }
        }
        for(i=0;i<p;i++)
        {
            for(j=0;j<q;j++)
            {
                printf("\nEnter b%d%d :",i+1,j+1);
                scanf("%d",&b[i][j]);
            }
        }
        for(i=0;i<m;i++)
        {
            for(j=0;j<q;j++)
            {
                mul[i][j]=0;
                for(int k=0;k<n;k++)
                {
                   mul[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        printf("The multiplication of two matrices is: \n");
        for(i=0;i<m;i++)
        {
            for(j=0;j<q;j++)
            {
                printf("%d ",mul[i][j]);
            }
            printf("\n");
        }
    }
    else
    printf("N is not equal to P\nSo,Matrix Multiplication cannot be performed");
}

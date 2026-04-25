#include<stdio.h>
void main()
{
    int m,n;
    printf("Enter order of the matrix :");
    printf("\n M value is :");
    scanf("%d",&m);
    printf("\n N value is :");
    scanf("%d",&n);
    int a[m][n],b[n][m];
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
           b[j][i]=a[i][j];
        }
    }
    printf("\nThe given matrix is :\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
           printf("%d  ",a[i][j]);
        }
        printf("\n");
    }
    printf("\nThe transpose of the given matrix is :\n");

     for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
           printf("%d  ",b[i][j]);
        }
        printf("\n");
    }
}

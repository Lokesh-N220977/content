#include<stdio.h>
#include<string.h>
void main()
{
    int n;
    printf("Enter the number of elements should be in an array :");
    scanf("%d",&n);
    char a[n][100];
    for(int i=0;i<n;i++)
    {
        printf("Enter %d string :",i+1);
        scanf("%s",a[i]);
    }
    printf("The elements starting with 'a' and 'c' are :");
    for(int i=0;i<n;i++)
    {
        if(a[i][0]=='a' || a[i][0]=='c')
        {
            printf("\n%s",a[i]);
        }
    }
}

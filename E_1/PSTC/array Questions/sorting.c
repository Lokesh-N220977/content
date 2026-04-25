#include<stdio.h>
void main()
{
    int n;
    printf("Enter the length of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter %d number :",i+1);
        scanf("%d",&a[i]);
    }
    printf("\nThe numbers in array before sorting are :");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                int t;
                t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
        }
    }
     printf("\nThe numbers in array after sorting are :");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}

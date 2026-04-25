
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
    int s;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int t;
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    }
     printf("\nThe numbers in array after sorting are :");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}

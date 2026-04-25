#include<stdio.h>
void main()
{
    int n;
    printf("Enter the length of the array:");
    scanf("%d",&n);
    int a[n],b[n];
    for(int i=0;i<n;i++)
    {
        printf("\nEnter %d number : ",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++)
    {
       b[n-i-1]=a[i];
    }
    printf("The reversed array is ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",b[i]);
    }
}

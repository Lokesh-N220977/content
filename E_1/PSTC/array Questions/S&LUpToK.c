#include<stdio.h>
void main()
{
    int n,k;
    printf("Enter the length of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("\nEnter %d number",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int t=a[j];
                a[j]=a[j+1];
                a[j+1]=a[j];
            }
        }
    }
    printf("\nEnter the k value to get the kth smallest and largest term in the given array :");
    while(1)
    {
        scanf("%d",&k);
        if(k<=n)
            break;
        else
            printf("k value should be less than or equal to %d \nRe-Enter the k value:",n);
    }
    printf("\nkth smallest value is %d",a[k-1]);
    printf("\nkth largest value is %d",a[n-k]);
}

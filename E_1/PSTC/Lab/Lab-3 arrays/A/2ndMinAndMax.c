#include<stdio.h>
void main()
{
    int  n;
    printf("Enter the length of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter %d element :",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int t=a[j+1];
                a[j+1]=a[j];
                a[j]=t;
            }
        }
    }
    printf("\nSecond smallest element is %d",a[1]);
    printf("\nSecond largest element is %d",a[n-2]);
}

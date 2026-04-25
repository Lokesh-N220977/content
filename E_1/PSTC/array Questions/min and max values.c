#include<stdio.h>
void main()
{
    int n;
    printf("Enter the number of elements in the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("\nEnter %d number :",i+1);
        scanf("%d",&a[i]);
    }
    int max=a[0],min=a[0];

    for(int i=0;i<n;i++)
    {
        if(max<a[i])
            max=a[i];
        if(min>a[i])
            min=a[i];
    }
    printf("\n%d is maximum and %d is minimum for the given numbers",max,min);
}

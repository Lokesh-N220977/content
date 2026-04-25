#include<stdio.h>
void main()
{
    int  n,sum=0,product=1;
    float avg;
    printf("Enter the length of the array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        printf("Enter %d element :",i+1);
        scanf("%d",&a[i]);
        sum+=a[i];
        product*=a[i];
    }
    printf("\nThe sum of the given numbers in the array is %d",sum);
    printf("\nThe product of the given numbers in the array is %d",product);
    avg=sum/n;
    printf("\nThe mean of the given numbers in the array is %f",avg);
}

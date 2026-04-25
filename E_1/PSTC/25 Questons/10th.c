#include<stdio.h>
void main()
{
    int n,s1,s2;
    printf("Enter the table number :");
    scanf("%d",&n);
    printf("Enter the range :");
    printf("\nStart from :");
    scanf("%d",&s1);
    printf("End at :");
    scanf("%d",&s2);
    for(int i=s1;i<=s2;i++)
    {
        printf("%d x %d = %d\n",n,i,n*i);
    }
}

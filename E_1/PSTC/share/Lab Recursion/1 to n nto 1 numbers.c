#include<stdio.h>
int UpToN(int,int);
int NTo1(int);
void main()
{
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    printf("\nThe numbers 1 to %d are \n",n);
    UpToN(1,n);
    printf("\nThe numbers %d to 1 are \n",n);
    NTo1(n);
}
int UpToN(int i,int n)
{
    if(i>n)
        return 0;
    else
    {
        printf("%d  ",i);
        return UpToN(i+1,n);
    }
}
int NTo1(int n)
{
    if(n<=0)
        return 0;
    else
    {
        printf("%d  ",n);
        return NTo1(n-1);
    }
}

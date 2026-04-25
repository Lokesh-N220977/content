#include<stdio.h>
void main()
{
    int a,b,c,d,e;
    printf("Enter five values :");
    scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
    printf("\n a=%d,b=%d,c=%d,d=%d,e=%d",a,b,c,d,e);
    printf("\nThe result of a+2>b&&c||a!=d&&a-2<=e is %d",a+2>b&&c||a!=d&&a-2<=e);
    printf("\nThe result of a+3||c<d&&3-b==2*e is %d",a+3||c<d&&3-b==2*e);

}

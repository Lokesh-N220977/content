#include<stdio.h>
void main()
{
    int a,b,c,d,e;
    printf("Enter five numbers :");
    scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
    printf("a=%d,b=%d,c=%d,d=%d,e=%d",a,b,c,d,e);
    printf("\nThe result of a+=b is %d",a+=b);
    printf("\nThe result of a-=b is %d",a-=b);
    printf("\nThe result of a*=b is %d",a*=b);
    printf("\nThe result of a/=b is %d",a/=b);
    printf("\nThe result of a%%=b is %d",a%=b);
    printf("\nThe result of a&=b is %d",a&=b);
    printf("\nThe result of a|=b is %d",a|=b);
    printf("\nThe result of c^=b is %u",c^=b);
    printf("\nThe result of d<<=2 is %u",d<<=2);
    printf("\nThe result of e>>=5 is %u",e>>=5);
}

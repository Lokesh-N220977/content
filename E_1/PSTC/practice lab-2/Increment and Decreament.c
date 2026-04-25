#include<stdio.h>
void main()
{
   int a,b;
   printf("Enter two numbers:");
   scanf("%d%d",&a,&b);
   printf("\nPost increment of %d is %d",a,a++);
   printf("\nPre-increment of %d is %d ",b,++b);

   printf("\n============================================================");
   int c,d;
   printf("Enter two numbers:");
   scanf("%d%d",&c,&d);
   printf("\nPost decrement of %d is %d",c,c--);
   printf("\nPre-decrement of %d is %d ",d,--d);
}

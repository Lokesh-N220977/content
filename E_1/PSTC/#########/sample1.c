#include<stdio.h>
void fun();
int main()
{
    printf("%d",b);
}
void fun()
{
    int a=1;
    static int b=18;
    printf("%d %d",a,b);
    b++;
    a++;
}

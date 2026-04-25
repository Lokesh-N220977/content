#include<stdio.h>
void main()
{
    printf("WELCOME TO CALCUALTOR APPLICATION");
   int n;
    do
    {
      int c,d;
    char g;
    printf("\nEnter two positive numbers greater than zero :");
    scanf("%d%d",&c,&d);
    printf("Enter any operator from the below list :");
    printf("\n1.Addition(+)\n2.Subtraction(-)\n3.Multiplication(*)\n4.Division(/)");
    fflush(stdin);
    scanf("%c",&g);
    switch(g)
    {
    case '+':
        printf("The sum of %d and %d is %d",c,d,c+d);
        break;
    case '-':
        printf("The difference of %d and %d is %d",c,d,c-d);
        break;
    case '*':
        printf("The multiplication of %d and %d is %d",c,d,c*d);
        break;
    case '/':
        printf("The division of %d and %d is %d",c,d,c/d);
        break;
    default :
        printf("Invalid operator");
        break;
    }
    while(1)
    {
    printf("\n\npress '1' to continue or press '0' to exit");
    scanf("%d",&n);
    if(n==1 || n==0)
        break;
    else
    {
        printf("Invalid number");
        printf("\nEnter '1' or '0'");
    }
    }
    }while(n==1);
}

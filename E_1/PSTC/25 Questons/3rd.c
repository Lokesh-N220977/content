#include<stdio.h>
void main()
{
    int a,b;
    char ch;
    printf("Enter two positive numbers greater than zero :");
    scanf("%d%d",&a,&b);
    printf("Enter any operator from the below list :");
    printf("1.Addition(+)\n2.Subtraction(-)\n3.Multiplication(*)\n4.Division(/)\n5.Modular division(%)");
    fflush(stdin);
    scanf("%c",&ch);
    if(ch=='+')
        printf("The sum of %d and %d is %d",a,b,a+b);
    else if(ch=='-')
        printf("The difference of %d and %d is %d",a,b,a-b);
    else if(ch=='*')
        printf("The multiplication of %d and %d is %d",a,b,a*b);
    else if(ch=='/')
        printf("The division of %d and %d is %d",a,b,a/b);
    else if(ch=='%')
        printf("The modular division of %d and %d is %d",a,b,a%b);
    else
        printf("Invalid operator");

printf("\n\n--------------------------------------------------------------------------------\n");
printf("\nBy using switch case");
int c,d;
char g;
printf("Enter two positive numbers greater than zero :");
scanf("%d%d",&c,&d);
printf("Enter any operator from the below list :");
printf("1.Addition(+)\n2.Subtraction(-)\n3.Multiplication(*)\n4.Division(/)\n5.Modular division(%)");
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
case '%':
    printf("The modular division of %d and %d is %d",c,d,c%d);
    break;
default :
    printf("Invalid operator");
    break;
}
}

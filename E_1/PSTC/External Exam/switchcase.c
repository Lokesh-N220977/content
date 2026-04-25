#include<stdio.h>
void main()
{
    printf("Enter first number :");
    int a,b,ch;
    scanf("%d",&a);
    printf("Enter second number :");
    scanf("%d",&b);
    printf("Select a choice :");
    printf("\n1.Addition \n2.Subtraction \n3.Multiplication \n4.Division :");
    scanf("%d",&ch);
    switch(ch)
    {
    case 1:
        printf("The sum of %d and %d is %d.",a,b,a+b);
        break;
    case 2:
        printf("The difference of %d and %d is %d.",a,b,a-b);
        break;
    case 3:
        printf("The multiplication of %d and %d is %d.",a,b,a*b);
        break;
    case 4:
        if(b!=0)
        {
            printf("The division of %d and %d is %d.",a,b,a/b);
        }
        else
        {
            printf("Second element is zero.So division cannot be performed");
        }
        break;
    default:
        printf("Invalid option you have selected");
        break;
    }
}

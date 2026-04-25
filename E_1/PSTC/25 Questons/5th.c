#include<stdio.h>
void main()
{
    int a;

    float f,c;
    printf("Select one option:");
    printf("\n1.Fahrenheit to Celsius scale conversion \n2.Celsius to Fahrenheit scale conversion :");
    scanf("%d",&a);
    switch(a)
    {
    case 1:
        printf("\nEnter Fahrenheit value :");
        scanf("%f",&f);
        c=(f-32)*5/9;
        printf("\nThe Celsius scale value is %f",c);
        break;
    case 2:
        printf("\nEnter Celsius value");
        scanf("%f",&c);
        f=((9*c/5)+32);
        printf("\nThe Fahrenheit value is %f",f);
        break;
    default:
        printf("Invalid choice");
    }
}

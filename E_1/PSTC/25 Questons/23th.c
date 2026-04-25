#include<stdio.h>
void main()
{
    int a,sum=0,c=0,n;
    float avg;
    do
    {
        printf("Enter a number :");
        scanf("%d",&a);
        sum+=a;
        c++;
        while(1)
        {
            printf("Press '1' to enter another number \nPress '0' to get sum and average :");
            scanf("%d",&n);
            if(n==1 || n==0)
                break;
            else
                printf("Invalid number!Enter '1' or '0'");
        }

    }while(n==1);
    printf("\nSum is %d",sum);
    avg=sum/c;
    printf("\nAverage is %.3f",avg);

}

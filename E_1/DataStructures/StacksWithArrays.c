#include<stdio.h>
void main()
{
    int top=-1,max,ch;
    printf("Enter the length of the stacks :");
    scanf("%d",&max);
    int s[max];
    do{
        printf("\n1.Push \n2.Pop \n3.Peek \n4.Display \n5.Exit\n");
        printf("Select a choice:");
        scanf("%d",&ch);
        switch(ch)
        {
        case 1:
            if(top==max-1)
            {
                printf("Stack is overflow");
            }
            else{
                printf("Enter the number :");
                scanf("%d",&s[++top]);
            }
            break;
        case 2:
            if(top==-1)
                printf("Stack is underflow");
            else{
                printf("%d is deleted",s[top--]);
            }
            break;
        case 3:
            if(top==-1)
                printf("Stack is underflow");
            else{
                printf("%d is peek value",s[top]);
            }
            break;
        case 4:
            if(top==-1)
                printf("Stack is underflow");
            else{
                for(int i=top;i>=0;i--)
                    printf("%d \t",s[i]);
            }
            break;
        case 5:
            break;
        default:
            printf("Invalid Choice");
        }
    }while(ch!=5);
}

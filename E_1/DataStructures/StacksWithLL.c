#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void push(struct node**);
void pop(struct node**);
void peek(struct node*,int);
void main()
{
    int ch;
    struct node *top=NULL;
    do{
        printf("\n1.Push \n2.Pop \n3.Peek \n4.Display \n5.Exit\n");
        printf("Select a choice:");
        scanf("%d",&ch);
        switch(ch)
        {
        case 1:
            push(&top);
            break;
        case 2:
            pop(&top);
            break;
        case 3:
            peek(top,1);
            break;
        case 4:
            peek(top,0);
            break;
        case 5:
            break;
        default:
            printf("Invalid Choice");
        }
    }while(ch!=5);
}
void push(struct node **top)
{
    int x;
    printf("Enter a number:");
    scanf("%d",&x);
    struct node *temp=(struct node*)malloc(sizeof(struct node));
    temp->data=x;
    temp->next=NULL;
    if(*top==NULL)
    {
        *top=temp;
    }
    else{
        temp->next=*top;
        *top=temp;
    }
}
void pop(struct node **top)
{
    if(*top==NULL)
        printf("\nStack is underflow");
    else
    {
        printf("%d id deleted",(*top)->data);
        struct node *temp=*top;
        *top=(*top)->next;
        free(temp);
    }
}
void peek(struct node *top,int n)
{
    if(top==NULL)
        printf("\nStack is underflow");
    else if(n==1)
        printf("\nPeek value is %d",top->data);
    else
    {
        struct node *p=top;
        while(p!=NULL)
        {
            printf("%d <-",p->data);
            p=p->next;
        }
        printf("NULL\n");
    }
}


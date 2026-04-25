#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void main()
{
    struct node *head=NULL;
    struct node *p=NULL;
    struct node *temp=NULL;
    int num,n,poi;
    do
    {
        struct node *newNode=(struct node *)malloc(sizeof(struct node *));
        printf("Enter a number :");
        scanf("%d",&num);
        newNode->data=num;
        newNode->next=NULL;
        if(head==NULL)
        {
            head=newNode;
            p=head;
        }
        else{
            p->next=newNode;
            p=newNode;
        }
        printf("Enter '1' to continue or '0' to exit :");
        scanf("%d",&n);
    }while(n!=0);
    struct node *newNode=(struct node *)malloc(sizeof(struct node *));
    printf("Enter a number to create a node:");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    temp=newNode;
    printf("Enter a number at which the node to be incert :");
    scanf("%d",&poi);
    p=head;
    while(p!=NULL)
    {
        printf("%d -> ",p->data);
        p=p->next;
    }
    printf("NULL\n");
    p=head;
    for(int i=1;i<poi-1;i++)
    {
        p=p->next;
    }
   // printf("\n%d\n",p->data);
    temp->next=p->next;
    p->next=temp;
    printf("The data stored is given below :\n");
    p=head;
    while(p!=NULL)
    {
        printf("%d -> ",p->data);
        p=p->next;
    }
    printf("NULL\n");
    p=head;
    while(p!=NULL)
    {
        struct node *leave=p;
        p=p->next;
        free(leave);
    }
}

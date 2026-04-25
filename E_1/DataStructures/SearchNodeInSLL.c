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
    int num,n,c=0;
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
    printf("The data stored is given below :\n");
    printf("Enter a number to search in the list : ");
    scanf("%d",&num);
    p=head;
    while(p!=NULL){
            c++;
        if(p->data==num){
            printf("The number found in %d node",c);
            n=1;
            break;
        }
        p=p->next;
    }
    if(n==0){
        printf("The number is not available in the given list");
    }

    p=head;
    while(p!=NULL)
    {
        struct node *leave=p;
        p=p->next;
        free(leave);
    }
}

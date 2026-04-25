#include<stdio.h>
#include<stdlib.h>
struct node* creation(struct node *,int);
void insert (struct node**,int);
void deleteNode (struct node**,int);
void display(struct node*);
int n;
struct node
{
    struct node *prev;
    int data;
    struct node *next;
};
void main()
{
    struct node *head=NULL;
    printf("Enter number of nodes :");
    int ch,num;
    scanf("%d",&n);
    head=creation(head,n);
    do{
        printf("\n1.Insertion \n2.Deletion \n3.Display \n4.exit");
        printf("\nSelect a Choice : ");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
                printf("\t1.Begining\n\t2.At a position \n\t3.Ending");
                printf("\nSelect a Choice:");
                scanf("%d",&num);
                switch(num)
                {
                    case 1:
                        insert(&head,1);
                        n++;
                        break;
                    case 2:
                        printf("Enter the position at which the node to be inserted:");
                        scanf("%d",&num);
                        insert(&head,num);
                        n++;
                        break;
                    case 3:
                        insert(&head,n+1);
                        n++;
                        break;
                    default:
                        printf("Invalid Choice");
                }
                break;
            case 2:
                printf("\t1.Begining\n\t2.At a position \n\t3.Ending");
                printf("\nSelect a Choice:");
                scanf("%d",&num);
                switch(num)
                {
                    case 1:
                        deleteNode(&head,1);
                        n--;
                        break;
                    case 2:
                        printf("Enter the position at which the node to be deleted:");
                        scanf("%d",&num);
                        deleteNode(&head,num);
                        n--;
                        break;
                    case 3:
                        deleteNode(&head,n);
                        n--;
                        break;
                    default:
                        printf("Invalid Choice");
                }
                break;
            case 3:
                display(head);
                break;
            case 4:
                break;
            default :
                printf("Invalid Choice");
                break;
        }
    }while(ch!=4);
    while(head!=NULL)
    {
        struct node *leave=head;
        head=head->next;
        free(leave);
    }
}
//Creation of a Double Linked List
struct node* creation(struct node *start,int n)
{
    struct node *p;
    for(int i=0;i<n;i++)
    {
        struct node *newNode=(struct node*)malloc(sizeof(struct node));
        printf("Enter %d node data :",i+1);
        scanf("%d",&newNode->data);
        newNode->next=NULL;
        newNode->prev=NULL;
        if(start==NULL)
        {
            start=newNode;
            p=start;
        }
        else
        {
            p->next=newNode;
            newNode->prev=p;
            p=newNode;//p=p->next (any thing is correct)
        }
    }
    return start;
}
//Insertion of Element in Double Linked List
void insert(struct node **start,int n)
{
    struct node *p=*start;
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    printf("Enter node data to be insert:");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    newNode->prev=NULL;
    if(*start==NULL){
        *start=newNode;
        p=*start;
    }
    else{
        int len=1;
        while(p->next!=NULL){
            len++;
            p=p->next;
        }
        if(n<1 || n>len+1){
            printf("The position is out of range");
            n--;
            free(newNode);
            return;
        }
        p=*start;
       if(n==1){
            newNode->next=p;
            p->prev=newNode;
            *start=newNode;
        }
       else{
            for(int i=1;i<n-1 && p->next!=NULL;i++)
                p=p->next;
            if(n!=len+1){
                    newNode->next=p->next;
                    p->next->prev=newNode;
            }
            p->next=newNode;
            newNode->prev=p;
        }
    }
}
//Deleting a Node
void deleteNode(struct node **start,int n)
{
    struct node *p=*start;
    struct node *temp=NULL;
    if(*start==NULL)
        printf("Deletion is not possible\n");
    else{
        if(n==1){
            temp=*start;
            *start=temp->next;
            (*start)->prev=NULL;
            temp->next=NULL;
            free(temp);
        }
        else{
            for(int i = 1; p != NULL && i < n; i++)
                p = p->next;
            if(p == NULL){
                printf("Position out of range\n");
                n++;
                return;
            }
            p->prev->next = p->next;
            if(p->next != NULL)
                p->next->prev = p->prev;
            free(p);
        }
    }
}
//Display of Single Linked list
void display(struct node *start)
{
    struct node *p=start;
    while(p!=NULL)
    {
        printf("%d -> ",p->data);
        p=p->next;
    }
    printf("NULL\n");
    p=start;
    printf("NULL")                                                                                                ;
    while(p->next!=NULL)
        p=p->next;
    while(p!=NULL)
    {
        printf("<- %d ",p->data);
        p=p->prev;
    }
}

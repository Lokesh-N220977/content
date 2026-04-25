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
    struct node *head=NULL,*p;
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
    p=head;
    do
    {
        struct node *leave=p;
        p=p->next;
        free(leave);
    }while(p!=head);
}
//Creation of a Double Circular
struct node* creation(struct node *start,int n)
{
    for(int i=0;i<n;i++)
    {
        struct node *newNode=(struct node*)malloc(sizeof(struct node));
        printf("Enter %d node data :",i+1);
        scanf("%d",&newNode->data);
        struct node *p;
        if(start==NULL)
        {
            start=newNode;
            newNode->next=start;
            newNode->prev=start;
            p=start;
        }
        else
        {
            p->next=newNode;
            newNode->prev=p;
            newNode->next=start;
            start->prev=newNode;
            p=newNode;
        }
    }
    return start;
}
void insert(struct node **start,int n)
{
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    printf("Enter node data to be insert:");
    scanf("%d",&newNode->data);
    struct node *p=*start;
    if(*start==NULL){
        *start=newNode;
        newNode->next=newNode;
        newNode->prev=newNode;
        p=*start;

    }
    else{
        int len=1;
        while(p->next!=*start){
            len++;
            p=p->next;
        }
        if(n<1 || n>len+1){
            printf("The position is out of range");
            free(newNode);
            return;
        }
        p=*start;
       if(n==1){
            newNode->next=*start;
            (*start)->prev=newNode;
            while(p->next!=*start)
                p=p->next;
            *start=newNode;
            p->next=*start;
            (*start)->prev=p;
        }
       else{
            for(int i=1;i<n-1 && p->next!=*start;i++)
                p=p->next;
            if(n!=len+1){
                    newNode->next=p->next;
                    p->next->prev=newNode;
            }else{
                newNode->next=*start;
                (*start)->prev=newNode;
            }
            p->next=newNode;
            newNode->prev=p;
        }
    }
}
//Deleting a Node
void deleteNode(struct node **start,int n)
{
    struct node *temp=NULL;
    if(*start==NULL)
        printf("Deletion is not possible\n");
    else{
        struct node *p=*start;
        if(n==1){
            temp=*start;
            while(p->next!=*start)
                p=p->next;
            *start=(*start)->next;
            (*start)->prev=p;
            p->next=*start;
            free(temp);
        }
        else{
                int len=1;
                while(p->next!=*start){
                    len++;
                    p=p->next;
                }
            if(len<n){
                printf("Position out of range\n");
                return;
            }
            p=*start;
            for(int i = 1; i<n; i++)
                p = p->next;
            p->prev->next = p->next;
            p->next->prev = p->prev;
            free(p);
        }
    }
}
//Display of Single Linked list
void display(struct node *start)
{
    struct node *p=start;
    do
    {
        printf("%d -> ",p->data);
        p=p->next;
    }while(p!=start);
    printf("NULL\n");
    p=start->prev;
    printf("\nNULL");
    do
    {
        printf("->%d",p->data);
        p=p->prev;
    }while(p!=start->prev);
}

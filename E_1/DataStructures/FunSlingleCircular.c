#include<stdio.h>
#include<stdlib.h>
struct node* creation(struct node *,int);
void insert (struct node**,int);
void deleteNode (struct node**,int,char);
void display(struct node*);
int n;
struct node
{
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
        printf("1.Insertion \n2.Deletion \n3.Display \n4.exit");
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
                        deleteNode(&head,1,'f');
                        n--;
                        break;
                    case 2:
                        printf("Enter the position at which the node to be deleted:");
                        scanf("%d",&num);
                        deleteNode(&head,num,'p');
                        n--;
                        break;
                    case 3:
                        deleteNode(&head,n,'l');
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
    struct node *p=head;
    do{
        struct node *leave=head;
        head=head->next;
        free(leave);
    }while(head!=p);
}
//Creation of a Single Linked List
struct node* creation(struct node *start,int n)
{
    for(int i=0;i<n;i++)
    {
        struct node *newNode=(struct node*)malloc(sizeof(struct node));
        printf("Enter %d node data :",i+1);
        scanf("%d",&newNode->data);
        newNode->next=start;
        struct node *p;
        if(start==NULL)
        {
            start=newNode;
            p=start;
        }
        else
        {
            p->next=newNode;
            p=p->next;
        }
    }
    return start;
}
//Insertion of Element
void insert(struct node **start,int n)
{
    struct node *p=*start;
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    printf("Enter node data to be insert:");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    if(*start==NULL){
        *start=newNode;
        newNode->next=*start;
        p=*start;
    }
    else{
       if(n==1){
            while(p->next!=*start)
                p=p->next;
            newNode->next=*start;
            *start=newNode;
            p->next=*start;
        }
       else{
            int length = 1;
            while (p->next != *start) {
                length++;
                p = p->next;
            }
            if (n < 1 || n > length + 1) {
            printf("Position is out of range\n");
            free(newNode);
            return;
            }
            p = *start;
            for(int i=1;i<n-1 && p->next!=*start;i++)
                p=p->next;
            if(p->next!=*start){
                newNode->next=p->next;
                p->next=newNode;
            }
            else{
                newNode->next=*start;
                p->next=newNode;
            }
        }
    }
}
//Deleting a Node
void deleteNode(struct node **start,int n,char ch)
{
    struct node *p=*start;
    struct node *temp=NULL;
    if(*start==NULL)
        printf("Deletion not posible\n");
    else{
        if(n==1){
            while (p->next != *start)
                p = p->next;
            temp = *start;
            if (*start == (*start)->next) {
                *start = NULL;
            }
            else {
                *start = (*start)->next;
                p->next = *start;
            }
            free(temp);
        }
        else{
            for(int i=1;i<n-1 && p->next!=*start;i++)
                p=p->next;
            if(p == NULL || p->next==*start)
            {
                printf("Position out of range\n");
                return;
            }
            if(ch=='p'){
                temp=p->next;
                p->next=temp->next;
                free(temp);
            }
            else{
                temp=p->next;
                temp->next=NULL;
                p->next=*start;
                free(temp);
            }
        }
    }
}
//Display of Single Linked list
void display(struct node *start)
{
    if (start == NULL){
        printf("List is empty\n");
        return;
    }
    struct node *p=start;
    do{
        printf("%d -> ", p->data);
        p = p->next;
    } while (p != start);
    printf("NULL\n");
}

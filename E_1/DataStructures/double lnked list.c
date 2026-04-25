#include<stdio.h>
struct node{
char name[50];
struct node* next;
struct node* prev;
};
void main(){

struct node*head=NULL,*p=NULL;
int ch,n;
head=create(head,n);
printf("\n %s is playing ",head->name);
p=head;
do{
    printf("\n1.Nextsong \n2.previous song\n");
    printf("Select your choice:");
    scanf("%d",&n);
    switch(ch){
case 1:
    if(p->prev==NULL)
        printf("playlist is at starting");
        else{
            p=p->next;
            printf("%s is playing",p->name);
        }
        break;

case 2:
    if(p->next==NULL)
        printf("playlist is at end");
    else{
        p=p->next;
        printf("%s is playing",p->name);
    }
    break;
case 3:
    break;
default:
    break;
    }
}while(ch!=3);
}

(struct node*) create(struct node *head,int n){

}

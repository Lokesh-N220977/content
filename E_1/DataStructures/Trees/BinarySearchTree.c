#include<stdio.h>
#include<stdlib.h>
struct node{
    struct node *left;
    int data;
    struct node *right;
};
struct node* newNode(int);
struct node* insert(struct node*,int);
struct node* min(struct node*);
struct node* max(struct node*);
void inOrder(struct node*);
void preOrder(struct node*);
void postOrder(struct node*);
struct node* deleteNode(struct node*,int);
int height(struct node*);
int tNodes(struct node*);
int leafNodes(struct node*);
int InNodes(struct node*);
void freeAll(struct node*);
void main()
{
    int ch,n;
    struct node *root=NULL,*traverse,*temp;
    printf("Enter the number of Elements you like to enter in the tree:\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter %d data :",i+1);
        scanf("%d",&ch);
        root=insert(root,ch);
    }
    do{
    printf("\n1.Insert \n2.Delete \n3.Minimum \n4.Maximum \n5.Traverse \n6.Height \n7.Total Nodes \n8.Total LeafNodes(External Nodes) \n9.Internal nodes");
    printf("\n\nEnter \"0\" to EXIT\n");
    printf("\nSelect a choice :");
    scanf("%d",&ch);
    switch(ch){
    case 1:
        printf("\nEnter the data to insert :");
        scanf("%d",&n);
        root=insert(root,n);
        break;
    case 2:
        printf("\nEnter the data to delete :");
        scanf("%d",&n);
        root=deleteNode(root,n);
        break;
    case 3:
        if(root==NULL)
            printf("Tree is Empty");
        printf("\n1.Recursion \n2.Loop \nSelect a choice :");
        scanf("%d",&n);
        if(n==1){
            temp=min(root);
            printf("The Minimum value is %d",temp->data);
        }
        else if(n==2){
            traverse=root;
            while(traverse->left!=NULL)
                traverse=traverse->left;
            printf("The Minimum value is %d",traverse->data);
        }
        else{printf("Invalid choice");}
        break;
    case 4:
        if(root==NULL)
            printf("Tree is Empty");
        printf("\n1.Recursion \n2.Loop \nSelect a choice :");
        scanf("%d",&n);
        if(n==1){
            temp=max(root);
            printf("The Maximum value is %d",temp->data);
        }
        else if(n==2){
            traverse=root;
            while(traverse->right!=NULL)
                traverse=traverse->right;
            printf("The Maximum value is %d",traverse->data);
        }
        else{printf("Invalid choice");}
        break;
    case 5:
        printf("\nIn-Order :");
        inOrder(root);
        printf("\nPre-Order : ");
        preOrder(root);
        printf("\nPost-Order : ");
        postOrder(root);
        printf("\n");
        break;
    case 6:
        printf("\nThe height of the Tree is %d\n",height(root));
        break;
    case 7:
        printf("\nTotal Number of nodes in BST is %d\n",tNodes(root));
        break;
    case 8:
        printf("\nThe Total number of Leaf nodes in BST is %d\n",leafNodes(root));
        break;
    case 9:
        printf("\nThe total number of Internal Nodes in BST is %d\n",InNodes(root));
        break;
    case 0:
        printf("Exiting...");
        break;
    default:
        printf("Invalid choice");
    }
    }while(ch!=0);
    freeAll(root);
}
struct node* newNode(int x){
    struct node *temp=(struct node*)malloc(sizeof(struct node));
    temp->data=x;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}
struct node* insert(struct node* root, int data) {
    if (root == NULL) {
        root = newNode(data);
    } else if (data <= root->data) {
        root->left = insert(root->left, data);
    } else {
        root->right = insert(root->right, data);
    }
    return root;
}
struct node* min(struct node *root){
    if(root->left==NULL)
        return root;
    else
        return min(root->left);
}
struct node* max(struct node *root){
    if(root->right==NULL)
        return root;
    else
        return max(root->right);
}
void inOrder(struct node *root){
    struct node* current = root;
    struct node* stack[100];
    int top=-1;
    while(current!=NULL || top!=-1){
        while(current!=NULL){
            stack[++top]=current;
            current=current->left;
        }
        current=stack[top--];
        printf("%d ",current->data);

        current=current->right;
    }
}
void preOrder(struct node *root){
    if(root!=NULL)
    {
        printf("%d ",root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}
void postOrder(struct node *root){
    if(root!=NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ",root->data);
    }
}
struct node* deleteNode(struct node* root,int x){
    struct node* temp;
    if(root==NULL)
        return root;
    else if(x<root->data)
        root->left=deleteNode(root->left,x);
    else if(x>root->data)
        root->right=deleteNode(root->right,x);
    else{
        if(root->left==NULL){
            temp=root->right;
            free(root);
            return temp;
        }
        if(root->right==NULL){
            temp=root->left;
            free(root);
            return temp;
        }
        temp=min(root->right);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);
    }
}
int height(struct node *root){
    int l,r;
    if(root==NULL)
        return 0;
    else
        l=height(root->left);
        r=height(root->right);
        if(l>r)
            return l+1;
        else
            return r+1;
}
int tNodes(struct node *root){
    if(root==NULL)
        return 0;
    else
        return tNodes(root->left)+tNodes(root->right)+1;
}
int leafNodes(struct node *root){
    if(root==NULL)
        return 0;
    else{
        if((root->left==NULL) && (root->right==NULL))
            return 1;
        else
            return leafNodes(root->left)+leafNodes(root->right);
    }
}
int InNodes(struct node *root){
    if(root==NULL)
        return 0;
    else{
        if((root->left==NULL) && (root->right==NULL))
            return 0;
        else
            return leafNodes(root->left)+leafNodes(root->right)+1;
    }
}
void freeAll(struct node* root){
    if(root!=NULL){
        freeAll(root->left);
        freeAll(root->right);
        free(root);
    }
}


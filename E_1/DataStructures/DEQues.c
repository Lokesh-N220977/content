#include<stdio.h>
#include<stdlib.h>
int f = -1;
int r = -1;
#define N 5
int q[N];
frontInsertion(int x)
{
	if(f<=0)
	{
		printf("The free space is not available\n");
	}
	else
	{
		f = f-1;
		q[f] = x;
	}
}
rearDeletion()
{
	if(r==(N-1))
	{
		printf("The free space is not available\n");
	}
	else{
		printf("The deleted element is %d",q[r]);
		r=r-1;
	}
}
rearInsertion(int x)
{
	if(r==N-1)
	{
		printf("The queue is overflow\n");
	}
	else if(f==-1&&r==-1)
	{
		f =0;
		r=0;
		q[r]=x;
	}
	else
	{
		r=r+1;
		q[r]=x;
	}
}
frontDeletion()
{
	if(f==-1)
	{
		printf("The queue is underflow\n");
	}
	else if(f == r)
	{
		f = -1;
		r=-1;
	}
	else
	{
		printf("The deleted element is :- %d",q[f]);
		f = f +1;
	}
}
int main()
{
	int a;
	int b;
	do{
	printf("press - '1' : to insert at the front\npress - '2' : to insert at the rear\npress - '3' : to delete at the front\npress - '4' : to delete at the rear\n");
	printf("Enter your choice :- ");
	scanf("%d",&b);
	switch(b){
		case 1 :{
			int x;
			printf("Enter the element :- ");
			scanf("%d",&x);
			frontInsertion(x);
			break;
		}
		case 2 :{
			int x;
			printf("Enter the element :- ");
			scanf("%d",&x);
			rearInsertion(x);
			break;
		}
		case 3 :{
			frontDeletion();
			break;
		}
		case 4 :{
			rearDeletion();
			break;
		}
		default :{
			printf("Enter the valid number \n");
			break;
		}
	}
	printf("Enter whether you want to continue or not :- ");
		scanf("%d",&a);
	}while(a==1);
}


#include<stdio.h>
#include<stdlib.h>
int f = -1;
int r = -1;
#define N 5
int q[N];
enqueue(int x){
	if(f==(r+1)%N)
	{
		printf("The queue is overflow\n");
	}
	else if(f==-1&&r==-1)
	{
		f=0;
		r=0;
		q[r]=x;
	}
	else{
		r = (r+1)%N;
		q[r] = x;
	}
}
dequeue(){
	if(f==-1)
	{
		printf("The queue is underflow");
	}
	else if(f==r)
	{
		f=-1;
		r=-1;
	}
	else{
		printf("The deleted element is %d",q[f]);
		f = (f+1)%N;
	}
}
peek(){
	if(f==-1)
	{
		printf("The queue is empty\n");
	}
	else{
		printf("The element at the rear is %d",q[r]);
	}
}
traverse(){
	int i;
	if(f==-1)
	{
		printf("The queue is empty\n");
	}
	else{
		if(f<r)
		{
			for(i=f;i<=(N-1);i++)
			{
				printf("%d ",q[i]);
			}
		}
		else if(f>r)
		{
			for(i=0;i<=r;i++)
			{
				printf("%d ",q[i]);
			}
		}
	}
}
int main()
{
	int a;
	do{
		int b;
		printf("press - '1' : to enqueue using arrays\npress - '2' : to dequeue using arrays\npress - '3' : to peek\npress - '4' : to display\n");
		printf("Enter your choice :- ");
		scanf("%d",&b);
		switch(b){
			case 1 :{
				int x;
				printf("Enter the element :- ");
				scanf("%d",&x);
				enqueue(x);
				break;
			}
			case 2 :{
				dequeue();
				break;
			}
			case 3 :{
				peek();
				break;
			}
			case 4 :{
				traverse();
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


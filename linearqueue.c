#include<stdio.h>
#include<stdlib.h>
#define size 10
int front=-1,rear=-1;
int q[size];
void enq(int ele)
{
	if(rear==size-1)
	{
		printf("queue is full");
	}
	else
	{
		if(front==-1)
		{
			front=0;
		}
			rear++;
			q[rear]=ele;
	}
}
int deq()
{int x;
	if(front==-1||front>rear)
	{
		printf("queue is empty");
		return -1;
	}
	else
	{
	x=q[front];
	front++;	
	}
	if(front>rear)
	{
		front=rear=-1;
	}
	return x;
}
void display()
{ int i;
if(front==-1||front>rear)
	{
		printf("queue is empty");
	}
	else
	{
		for(i=front;i<=rear;i++)
		{
			printf("%d ",q[i]);
		}
		}	
}
int main()
{
	enq(46);
	enq(12);
	enq(90);
	deq();
	display();
}

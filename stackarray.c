#include<stdio.h>
#include<stdlib.h>
int top=-1;
#define size 5
int stack[size];
void push(int ele)
{
	if(top==size-1)
	{
		printf("stack is overflow");
	}
	else
	{
		top++;
		stack[top]=ele;
	}
}
void display()
{int i;
  if(top==-1)
	{
		printf("stack is underflow");
	}
	else
	{
		printf("stack elements are\n");
		for(i=top;i>=0;i--)
		{
			printf("\t%d\n",stack[i]);
		}
		}	
}
int pop()
{ int x;
    if(top==-1)
	{
		printf("stack is underflow");
	}
	else{
		x=stack[top];
		top--;
	}
	return x;	
}
int peek()
{ 
    if(top==-1)
	{
		printf("stack is underflow");
	}
	else
	return stack[top];	
}

	int main()
{
	int ch,x;
	do
	{
		printf("***MENU***\n");
		printf("1.push  2.display  3.pop  4.peek  5.exit ");	
		printf("\nenter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:printf("enter element");
			scanf("%d",&x);
			push(x);
			break;
			case 2:display();
			break;
			case 3:x=pop();
			if(x!=-1)
			printf("popped element is %d\n",x);
			break;
			case 4:x=peek();
			if(x!=1)
			printf("the top element is %d\n",x);
			break;
			case 5:exit(0);
			default:printf("\nInvalid choice");
		}
	}
	while(1);
}



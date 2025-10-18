#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head=NULL,*end=NULL;
void createnode();
void display();
void insertbegin();
void isertend();
void insertpos();
void deletebegin();
void deleteend();
void deletepos();
void search();
void replace();
int count=0;
void createnode()
{
	int info;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("Memory is full");
		return;
	}
	printf("\nEnter data at node:");
	scanf("%d",&info);
	newnode->data=info;
	newnode->next=NULL;
	if(head==NULL)
	{
		head=end=newnode;
		end->next=newnode;
	}else
	{
		end->next=newnode;
		end=newnode;
		end->next=head;
	}
	count++;
}
void display()
{
  struct node *temp=head;
  if(head==NULL)
  {
  	printf("List is empty\n");
  	return;
  }
  	do
  	{
  	printf("%d->\n",temp->data);
	  temp=temp->next;	
	}while(temp!=head);
	{
		
	}
}
void insertbegin()
{
	struct node *newnode;
	int info;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("Memory is full");
		return;
	}
	printf("\nNode is added at beginning:");
	printf("\nEnter data into node: ");
	scanf("%d",&info);
	newnode->data=info;
	newnode->next=end->next;
	end->next=newnode;
	head=newnode;
	count++;
	printf("\nNode is inserted at beginning\n");
}
void insertend()
{
	struct node *newnode;
	int info;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("Memory is full");
		return;
	}
	printf("\nNode is added at end");
	printf("\nEnter data into node: ");
	scanf("%d",&info);
	newnode->data=info;
	newnode->next=end->next;
    end->next=newnode;
	end=newnode;
	printf("\nNode is inserted at end\n");
	count++;
}
void insertpos()
{
	int pos,info,i;
	struct node *newnode,*curr,*temp=head;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		printf("Memory full");
		return;
	}
	printf("\nEnter data into node: ");
	scanf("%d",&info);
	printf("\nEnter position to be inserted:");
	scanf("%d",&pos);
	newnode->data=info;
	if(pos<1||pos>count)
	{
		printf("Invalid position");
		return;
	}
	for(i=1;i<pos-1;i++)
	{
		temp=temp->next;
	}
	newnode->next=temp->next;
	temp->next=newnode;
	printf("\nNode is added\n");
	count++;
}
void deletebegin()
{
	struct node *temp=head;
	if(head==NULL)
	{
		printf("\nList is empty\n");
		return;
	}
	head=temp->next;
	end->next=head;
	free(temp);
	count--;
	printf("\nNode is deleted at beginning\n");
}
void deleteend()
{
	struct node *temp=head,*prev;
	if(head==NULL)
	{
		printf("\nList is empty\n");
		return;
	}
	if(temp->next==head)
	{
		free(head);
		head=end=NULL;
	}
	while(temp->next!=head)
	{
		prev=temp;
		temp=temp->next;
	}
	prev->next=temp->next;
	end=prev;
	free(temp);
	printf("\nNode is deleted at end\n");
	count--;
}
void deletepos()
{
	struct node *temp=head,*prev;
	int pos,i;
	if(head==NULL)
	{
		printf("\nList is empty\n");
		return;
	}
    printf("\nEnter position to be deleted: ");
    scanf("%d",&pos);
    for(i=1;i<pos;i++)
    {
    	prev=temp;
    	temp=temp->next;
	}
	prev->next=temp->next;
	free(temp);
	printf("\nNode is deleted successfully\n");
	count--;
}
void search()
{
	int found=0,key;
	struct node *temp=head;
	if(head==NULL)
	{
		printf("\nList is empty\n");
		return;
	}
	printf("\nEnter element to search: \n");
	scanf("%d",&key);
	do
	{
		if(temp->data==key)
		{
			found=1;
			break;
		}
		temp=temp->next;
	}
	while(temp!=head);
	if(found==1)
	{
		printf("\nElement is found\n");
	}else
	{
		printf("\nElement is not found\n");
	}
}
void replace()
{
	int found=0,key,rep;
	struct node *temp=head;
	if(head==NULL)
	{
		printf("\nList is empty\n");
		return;
	}
	printf("\nEnter element to be replaced: \n");
	scanf("%d",&key);
	printf("\nEnter element to replace: ");
	scanf("%d",&rep);
	do
	{
		if(temp->data==key)
		{
			found=1;
			temp->data=rep;
			break;
		}
		temp=temp->next;
	}
	while(temp!=head);
	if(found==1)
	{
		printf("\nElement is replaced\n");
	}else
	{
		printf("\nElement is not replaced\n");
	}
}
int main()
	{
		int ch;
		while(1)
		{
			printf("****MENU****\n");
			printf("1.Create\n2.display\n3.insert node at beginning\n4.Insert at end\n5.Insert node at any position\n");
			printf("6.Delete a node at beginning\n7.Delete a node at end\n8.Delete a node at any position\n");
			printf("9.Search an element in list\n10.Replace an element\n11.No.of nodes\n12.Exit\n");
			printf("\nEnter choice: ");
			scanf("%d",&ch);
			switch(ch)
			{
				case 1:createnode(); break;
				case 2:display(); break;
				case 3:insertbegin();break;
				case 4:insertend(); break;
				case 5:insertpos(); break;
				case 6:deletebegin();break;
				case 7:deleteend();break;
				case 8:deletepos();break;
				case 9:search(); break;
				case 10:replace(); break;
				case 11:printf("\nTotal nodes:%d\n",count); break;
				case 12:exit(0);
				default : printf("\nInvalid choice");
			}
		}
	return 0;	
	}

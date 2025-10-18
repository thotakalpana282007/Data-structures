#include<stdio.h>
struct node
{
	char data[30];
	struct node*next;
};
int main()
{
	struct node n1,n2,n3,*ptr;
	printf("enter n1 value:");
	scanf("\n%s",&n1.data);
	n1.next=&n2;
	printf("enter n2 value:");
	scanf("\n%s",&n2.data);
	n2.next=&n3;
	printf("enter n3 value:");
	scanf("\n%s",&n3.data);
	n3.next=NULL;
	ptr=&n1;
	while(ptr!=NULL)
	{
		printf("data at node %s\n",ptr->data);
		ptr=ptr->next;
	}
	return 0;	
}

#include<stdio.h>
struct node
{
	int data;
	struct student*next;
};
int main()
{
	struct node *n1,*n2,*n3,*head;
	n1=(struct node*)malloc(sizeof(struct node));
	n2=(struct node*)malloc(sizeof(struct node));
	n3=(struct node*)malloc(sizeof(struct node));
scanf("%d%d%d",&n1->data,&n2->data,&n3->data);
	n1->next=n2;
	n2->next=n3;
	n3->next=NULL;
	head=n1;
	while(head!=NULL)
	{
		printf("%d",head->data);
		head=head->next;
	}	
}

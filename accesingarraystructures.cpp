#include<stdio.h>
struct student
{
	int rno;
	char name;
	float avg;
}
int main()
{
	struct student s[100];
	int i,n;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{ printf("enter rollno name  average");
	 scanf("%d%s%f",&std[i].rno,&std[i].name,&std[i].avg);	
	}
	for(i=0;i<n;i++)
	{
		printf("%d\t%s\t%f",std.rno,std.name,std.avg);
	}
}

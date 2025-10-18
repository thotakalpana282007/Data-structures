#include<stdio.h>
struct student
{
	char name[30];
	struct adress
	{
		int dno;
		char city[20];
	}add;
	float avg;
};
int main()
{
	struct student s1;
	scanf("%d%s",&s1.add.dno,&s1.add.city);
	printf("%d\t%s",s1.add.dno,s1.add.city);
	return 0;
}

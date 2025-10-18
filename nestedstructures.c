#include<stdio.h>
struct date
{
	int dd,mm,yy;
};
struct student
{
	char name[30];
	struct date dob;
	float avg;
};
int main()
{
	struct student s1;
	scanf("%d%d%d%s%f",&s1.dob.dd,&s1.dob.mm,&s1.dob.yy,&s1.name,&s1.avg);
	printf("%s\t%d-%d-%d\t%.2f",s1.name,s1.dob.dd,s1.dob.mm,s1.dob.yy,s1.avg);
	return 0;
}

#include<stdio.h>
struct date
{
	int dd,mm,yy;
};
struct student
{
	struct date dob;
};
int main()
{
	struct student s1={28,2,2007};
	struct student s2={7,2,2025};
	printf("%d-%d-%d",(s1.dob.dd-s2.dob.dd),(s1.dob.mm+12-s2.dob.mm),(s1.dob.yy-s2.dob.yy));
}


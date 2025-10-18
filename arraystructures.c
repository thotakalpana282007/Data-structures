#include<stdio.h>
struct student
{
	int rno;
	char name[10];
	float avg;
};
int main()
{
 struct student std={448,"kalpana",95.5};
 printf("%d\t%s\t%f",std.rno,std.name,std.avg);
 return 0;
}

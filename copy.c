#include<stdio.h>
struct employee
{
	int emid;
	char name[30];
	float salary;
};
int main()
{
  struct employee s1,s2;
  scanf("%d%s%f",&s1.emid,&s1.name,&s1.salary);
  s2=s1;
  printf("%d\t%s\t%.0f\n",s1.emid,s1.name,s1.salary);
  printf("%d\t%s\t%.0f\n",s2.emid,s2.name,s2.salary);
  return 0;
}

#include <stdio.h>
struct Student {
    char name[50];
    int m1,m2,m3;
    float total,average;
};
int main() {
	struct Student std[100];
    int n,i;
    scanf("%d",&n);
    for (i = 0; i < n; i++) {
        printf("\nEnter name of student:");
        scanf("%s", std[i].name);  
        printf("Enter marks of student:");
        scanf("%d%d%d",&std[i].m1,&std[i].m2,&std[i].m3);
        std[i].total= std[i].m1+std[i].m2+std[i].m3;
        std[i].average = std[i].total/3.0;
    printf("Total Marks of the student: %.2f\n",std[i].total);
    printf("Average Marks of the student: %.2f\n",std[i].average);
}
    return 0;
}

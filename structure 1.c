#include<stdio.h>
struct person
{
	char name[50];
	int age;
	int salary;
};
	int main()
{
	struct person p1;
	p1.name;
	printf("Please enter the name:");
	scanf("%[^\n]stu",&p1.name);
	p1.age;
	printf("Please enter the age:");
	scanf("%d",&p1.age);
	p1.salary;
	printf("Please enter the salary:");
	scanf("%d",&p1.salary);
	printf("name=%s\n",p1.name);
	printf("age=%d\n",p1.age);
	printf("salary=%d\n",p1.salary);
	return 0;
}
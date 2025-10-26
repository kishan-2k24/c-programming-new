#include<stdio.h>
int main()
{
	int a=10;
	int *ptr=&a;
	printf("Address of variable a is %d\n",ptr);
	printf("Value of variable is a %d\n",*ptr);
	return 0;
}
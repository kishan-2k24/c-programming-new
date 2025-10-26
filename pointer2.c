#include<stdio.h>
int main()
{
	int *ptr1;
	int a,b,c;
	printf("enter value of a:");
	scanf("%d",&a);
	printf("enter value of b:");
	scanf("%d",&b);
	c=a+b;
	ptr1=&c;
	printf("address of variable c is %p\n",ptr1);
	printf("value of variable c is %d\n",*ptr1);
	return 0;
}
#include<stdio.h>
int number(int num)
{
		if(num%2==0)
	{
		printf("%d is even",num);
	}
	else
	{
		printf("%d is odd",num);
	}
}
int main()
{
	int num;
	printf("enter the num:");
	scanf("%d",&num);
	number(num);
	return 0;
}
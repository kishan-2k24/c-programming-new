#include<stdio.h>
int factorial(int n)
{
	int fact;
	if(n==0)
	{
		return 1;
	}
	else
	{
		fact=n*factorial(n-1);
		return fact;
	}
}
int main()
{
	int num;
	printf("Enter the num:");
	scanf("%d",&num);
	printf("Factorial of %d is %d",num,factorial(num));
	return 0;
}

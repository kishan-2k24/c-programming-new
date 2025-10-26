#include<stdio.h>
int main()
{
	int num1,num2,temp;
	printf("enter the first number:");
	scanf("%d",&num1);
	printf("enter the second number:");
	scanf("%d",&num2);
	temp=num1;
	num1=num2;
	num2=temp;
	printf("After swapping the value of num1 & num2 is %d and %d",num1,num2);
	return 0;
}

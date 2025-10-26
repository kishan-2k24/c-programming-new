#include<stdio.h>
int sub(int num1,int num2)
{
	int result;
	result=num1-num2;
	return result;
}
int main()
{
	int num1,num2,result;
	printf("Enter the num1:");
	scanf("%d",&num1);
	printf("Enter the num2:");
	scanf("%d",&num2);
	result=sub(num1,num2);
	printf("sub=%d",result);
	return 0;
}
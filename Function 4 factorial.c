#include<stdio.h>
int number(int num,int i,int f)
{
	for(i=1; i<=num; i++)
	{
		f=f*i;
	}
	printf("The factorial of %d is %d\n",num,f);
}
	int main()
{
	int i,f,num;
	printf("Please enter the num:");
	scanf("%d",&num);
	f=1;
	number(num,i,f);
	return 0;
} 